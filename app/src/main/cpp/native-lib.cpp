#include <jni.h>

#include <algorithm>
#include <cctype>
#include <cstdlib>
#include <cstring>
#include <dirent.h>
#include <filesystem>
#include <fstream>
#include <sstream>
#include <string>
#include <sys/stat.h>
#include <vector>

#include "audio_iface.h"
#include "gpu_iface.h"
#include "settings.h"
#include "touch.h"

extern std::string g_save_base;

namespace kernel {
std::string save_root();
}

namespace {

std::string g_data_dir, g_hook_dir, g_tmp_dir;
JavaVM *g_jvm = nullptr;
jclass g_game_activity_cls = nullptr;
jmethodID g_open_settings_mid = nullptr;

std::string jstr(JNIEnv *env, jstring s) {
    if (!s) return "";
    const char *p = env->GetStringUTFChars(s, nullptr);
    std::string r = p ? p : "";
    if (p) env->ReleaseStringUTFChars(s, p);
    return r;
}

bool as_bool(const std::string &v) { return v == "1" || v == "true" || v == "on"; }
int as_int(const std::string &v) { return std::atoi(v.c_str()); }

void ensure_dirs() {
    std::error_code ec;
    std::filesystem::create_directories(g_save_base, ec);
    std::filesystem::create_directories(kernel::save_root(), ec);
    std::filesystem::create_directories(g_data_dir + "/drivers", ec);
}

std::string json_escape(const std::string &s) {
    std::string o;
    for (char c : s) {
        if (c == '"' || c == '\\') o += '\\';
        o += c;
    }
    return o;
}

std::string trim(std::string s) {
    while (!s.empty() && std::isspace((unsigned char)s.back())) s.pop_back();
    size_t i = 0;
    while (i < s.size() && std::isspace((unsigned char)s[i])) i++;
    return s.substr(i);
}

std::string drivers_dir() { return g_data_dir + "/drivers"; }

// Minimal string-field reader for a driver's meta.json (AdrenoTools/Skyline schema).
std::string json_string_field(const std::string &text, const std::string &key) {
    const std::string pat = "\"" + key + "\"";
    size_t p = text.find(pat);
    if (p == std::string::npos) return "";
    p = text.find(':', p + pat.size());
    if (p == std::string::npos) return "";
    p++;
    while (p < text.size() && std::isspace((unsigned char)text[p])) p++;
    if (p >= text.size() || text[p] != '"') return "";
    p++;
    std::string out;
    while (p < text.size() && text[p] != '"') {
        if (text[p] == '\\' && p + 1 < text.size()) p++;
        out += text[p++];
    }
    return out;
}

struct DriverInfo {
    std::string id;
    std::string lib;
    std::string label;
};

bool find_driver_library(const std::string &dir, DriverInfo &out) {
    std::ifstream meta(dir + "/meta.json");
    std::string name, version, lib;
    if (meta) {
        std::string text((std::istreambuf_iterator<char>(meta)), std::istreambuf_iterator<char>());
        lib = json_string_field(text, "libraryName");
        name = json_string_field(text, "name");
        version = json_string_field(text, "driverVersion");
        if (lib.empty()) lib = json_string_field(text, "library_name");
    }
    if (!lib.empty()) {
        std::error_code ec;
        if (!std::filesystem::is_regular_file(dir + "/" + lib, ec)) lib.clear();
    }
    if (lib.empty()) {
        // No usable meta.json: pick a .so in the folder, preferring libvulkan*.
        std::error_code ec;
        std::string any;
        for (const auto &e : std::filesystem::directory_iterator(dir, ec)) {
            if (!e.is_regular_file()) continue;
            const std::string fn = e.path().filename().string();
            if (fn.size() < 4 || fn.compare(fn.size() - 3, 3, ".so") != 0) continue;
            if (fn.rfind("libvulkan", 0) == 0) {
                lib = fn;
                break;
            }
            if (any.empty()) any = fn;
        }
        if (lib.empty()) lib = any;
    }
    if (lib.empty()) return false;
    out.lib = lib;
    if (name.empty()) name = out.id;
    out.label = name;
    if (!version.empty()) out.label += " " + version;
    return true;
}

std::vector<DriverInfo> scan_drivers() {
    std::vector<DriverInfo> list;
    std::error_code ec;
    for (const auto &e : std::filesystem::directory_iterator(drivers_dir(), ec)) {
        if (!e.is_directory()) continue;
        const std::string id = e.path().filename().string();
        if (id.empty() || id[0] == '.') continue;
        DriverInfo d;
        d.id = id;
        if (find_driver_library(e.path().string(), d)) list.push_back(d);
    }
    std::sort(list.begin(), list.end(), [](const DriverInfo &a, const DriverInfo &b) { return a.id < b.id; });
    return list;
}

bool find_driver(const std::string &id, DriverInfo &out) {
    if (id.empty() || id == "system") return false;
    out.id = id;
    return find_driver_library(drivers_dir() + "/" + id, out);
}

std::string chosen_driver() {
    std::ifstream f(drivers_dir() + "/chosen");
    std::string id;
    if (f) std::getline(f, id);
    id = trim(id);
    DriverInfo d;
    if (id == "system" || id.empty() || !find_driver(id, d)) return "system";
    return id;
}

void apply_driver_env(const std::string &id) {
    DriverInfo d;
    if (!find_driver(id, d)) {
        unsetenv("ADRENOTOOLS_DRIVER_DIR");
        unsetenv("ADRENOTOOLS_DRIVER_LIB");
        return;
    }
    const std::string dir = drivers_dir() + "/" + id + "/";
    setenv("ADRENOTOOLS_DRIVER_DIR", dir.c_str(), 1);
    setenv("ADRENOTOOLS_DRIVER_LIB", d.lib.c_str(), 1);
}

void write_chosen_driver(const std::string &id) {
    std::error_code ec;
    std::filesystem::create_directories(drivers_dir(), ec);
    std::ofstream f(drivers_dir() + "/chosen", std::ios::trunc);
    if (f) f << id << "\n";
}

const char *current_backend() {
    const char *b = getenv("GPU_BACKEND");
    return b && *b ? b : "system";
}


}  // namespace

extern "C" JNIEXPORT jstring JNICALL
Java_com_oot3d_app_Native_stringFromJNI(JNIEnv *env, jclass /* cls */) {
    return env->NewStringUTF("OOT3D native core ready");
}

extern "C" JNIEXPORT void JNICALL
Java_com_oot3d_app_Native_setDataDir(JNIEnv *env, jclass /* cls */, jstring jfiles, jstring jnative, jstring jcache) {
    if (!g_jvm) env->GetJavaVM(&g_jvm);
    if (!g_game_activity_cls) {
        if (jclass cls = env->FindClass("com/oot3d/app/GameActivity")) {
            g_game_activity_cls = (jclass)env->NewGlobalRef(cls);
            g_open_settings_mid = env->GetStaticMethodID(g_game_activity_cls, "openSettingsMenu", "()V");
            env->DeleteLocalRef(cls);
        }
    }
    g_data_dir = jstr(env, jfiles);
    g_hook_dir = jstr(env, jnative);
    g_tmp_dir = jstr(env, jcache);
    g_save_base = g_data_dir + "/save";
    if (!g_data_dir.empty()) setenv("OOT3D_MOD_DIR", (g_data_dir + "/mod_ptbr").c_str(), 1);
    std::error_code ec;
    std::filesystem::create_directories(g_data_dir + "/drivers", ec);
    std::filesystem::create_directories(g_tmp_dir, ec);
    if (!g_hook_dir.empty()) setenv("ADRENOTOOLS_HOOK_DIR", g_hook_dir.c_str(), 1);
    if (!g_tmp_dir.empty()) setenv("ADRENOTOOLS_TMP_DIR", g_tmp_dir.c_str(), 1);
    apply_driver_env(chosen_driver());
    ensure_dirs();
    // Vertex programs run in compute shaders are far too slow with Turnip (the GPU stays 100% busy at ~3 fps:
    // Adreno struggles with the interpreter kernels); shade the vertices on the CPU instead.
    setenv("GPU_CPU_VS", "1", 0);
    {
        std::ifstream f(g_data_dir + "/debug_env");
        std::string line;
        while (std::getline(f, line)) {
            line = trim(line);
            if (line.empty() || line[0] == '#') continue;
            const size_t eq = line.find('=');
            if (eq != std::string::npos) setenv(line.substr(0, eq).c_str(), line.substr(eq + 1).c_str(), 1);
        }
    }
    // (settings are loaded by the runtime after the game is loaded: the save root needs its title id)
}

extern "C" JNIEXPORT jstring JNICALL
Java_com_oot3d_app_Native_getSettings(JNIEnv *env, jclass /* cls */) {
    const Settings &s = g_settings;
    std::string j = "{";
    j += "\"video\":{";
    j += "\"resolution\":\"" + std::to_string(s.scale) + "\",";
    j += "\"textureFilter\":\"" + std::to_string(s.tex_filter) + "\",";
    j += "\"fov\":" + std::to_string(s.fov) + ",";
    j += "\"driver\":\"" + json_escape(chosen_driver()) + "\",";
    j += "\"backend\":\"" + json_escape(current_backend()) + "\"";
    j += "},";
    j += "\"hud\":{";
    j += "\"msaa\":\"" + std::to_string(s.msaa) + "\",";
    j += "\"aniso\":\"" + std::to_string(s.aniso) + "\",";
    j += "\"speed\":" + std::to_string(s.speed) + ",";
    j += "\"volume\":" + std::to_string(s.volume) + ",";
    j += "\"aim_speed\":" + std::to_string(s.aim_speed) + ",";
    j += "\"show_fps\":" + std::string(s.show_fps ? "true" : "false") + ",";
    j += "\"cel_shader\":" + std::string(s.cel_shader ? "true" : "false") + ",";
    j += "\"grass_mod\":\"" + std::to_string(s.grass_mod) + "\",";
    j += "\"custom_textures\":" + std::string(s.custom_textures ? "true" : "false") + ",";
    j += "\"custom_textures_dir\":\"" + json_escape(s.custom_textures_dir) + "\",";
    j += "\"hud\":\"" + std::to_string(s.hud) + "\",";
    j += "\"auto_focus\":" + std::string(s.auto_focus ? "true" : "false") + ",";
    j += "\"pip\":\"" + std::to_string(s.pip) + "\",";
    j += "\"pip_size\":" + std::to_string(s.pip_size) + ",";
    j += "\"pip_corner\":\"" + std::to_string(s.pip_corner) + "\",";
    j += "\"layout\":\"" + std::to_string(s.layout) + "\"";
    j += "},";
    j += "\"cheats\":{";
    j += "\"free_camera\":" + std::string(s.free_camera ? "true" : "false") + ",";
    j += "\"camera_invert_y\":" + std::string(s.camera_invert_y ? "true" : "false") + ",";
    j += "\"cheat_inf_health\":" + std::string(s.cheat_inf_health ? "true" : "false") + ",";
    j += "\"cheat_inf_magic\":" + std::string(s.cheat_inf_magic ? "true" : "false") + ",";
    j += "\"cheat_inf_rupees\":" + std::string(s.cheat_inf_rupees ? "true" : "false") + ",";
    j += "\"cheat_inf_ammo\":" + std::string(s.cheat_inf_ammo ? "true" : "false") + ",";
    j += "\"cheat_max_hearts\":" + std::string(s.cheat_max_hearts ? "true" : "false") + ",";
    j += "\"cheat_double_magic\":" + std::string(s.cheat_double_magic ? "true" : "false") + ",";
    j += "\"cheat_all_equipment\":" + std::string(s.cheat_all_equipment ? "true" : "false") + ",";
    j += "\"cheat_always_day\":" + std::string(s.cheat_always_day ? "true" : "false") + ",";
    j += "\"cheat_always_night\":" + std::string(s.cheat_always_night ? "true" : "false") + ",";
    j += "\"cheat_moon_jump\":" + std::string(s.cheat_moon_jump ? "true" : "false");
    j += "}";
    j += "}";
    return env->NewStringUTF(j.c_str());
}

extern "C" JNIEXPORT jstring JNICALL
Java_com_oot3d_app_Native_listDrivers(JNIEnv *env, jclass /* cls */) {
    std::string j = "[{\"value\":\"system\",\"label\":\"Driver Padr\xC3\xA3o do Sistema\"}";
    for (const DriverInfo &d : scan_drivers()) {
        j += ",{\"value\":\"" + json_escape(d.id) + "\",\"label\":\"" + json_escape(d.label) + "\"}";
    }
    j += "]";
    return env->NewStringUTF(j.c_str());
}

extern "C" JNIEXPORT void JNICALL
Java_com_oot3d_app_Native_saveSetting(JNIEnv *env, jclass /* cls */, jstring jkey, jstring jval) {
    const std::string key = jstr(env, jkey), val = jstr(env, jval);
    Settings &s = g_settings;
    if (key == "scale") {
        s.scale = std::clamp(as_int(val), 0, 4);
        gpu::set_scale(s.scale);
    } else if (key == "tex_filter") {
        s.tex_filter = std::clamp(as_int(val), 0, 2);
        gpu::set_texture_filter(s.tex_filter);
    } else if (key == "driver") {
        DriverInfo d;
        const std::string id = find_driver(val, d) ? val : "system";
        write_chosen_driver(id);
        apply_driver_env(id);
    } else if (key == "backend") {
        if (val == "system" || val.empty()) unsetenv("GPU_BACKEND");
        else setenv("GPU_BACKEND", val.c_str(), 1);
    } else if (key == "msaa") {
        s.msaa = as_int(val) == 1 ? 1 : as_int(val) == 2 ? 2 : as_int(val) == 8 ? 8 : 4;
    } else if (key == "aniso") {
        const int n = as_int(val);
        s.aniso = (n == 1 || n == 2 || n == 4 || n == 8 || n == 16) ? n : 16;
    } else if (key == "speed") {
        s.speed = std::clamp(as_int(val), 25, 400);
    } else if (key == "volume") {
        s.volume = std::clamp(as_int(val), 0, 100);
        audio::set_volume(s.volume / 100.0f);
    } else if (key == "aim_speed") {
        s.aim_speed = std::clamp(as_int(val), 25, 400);
    } else if (key == "show_fps") {
        s.show_fps = as_bool(val);
    } else if (key == "cel_shader") {
        s.cel_shader = as_bool(val);
        gpu::set_cel_shader(s.cel_shader);
    } else if (key == "grass_mod") {
        s.grass_mod = std::clamp(as_int(val), 0, 3);
        gpu::set_grass_mod(s.grass_mod);
    } else if (key == "custom_textures") {
        s.custom_textures = as_bool(val);
        gpu::set_custom_textures(s.custom_textures);
    } else if (key == "custom_textures_dir") {
        if (!val.empty()) {
            s.custom_textures_dir = val;
            gpu::set_custom_textures_dir(s.custom_textures_dir);
        }
    } else if (key == "hud") {
        s.hud = std::clamp(as_int(val), 0, 2);
    } else if (key == "auto_focus") {
        s.auto_focus = as_bool(val);
    } else if (key == "pip") {
        s.pip = std::clamp(as_int(val), 0, 2);
    } else if (key == "pip_size") {
        s.pip_size = std::clamp(as_int(val), 15, 80);
    } else if (key == "free_camera") {
        s.free_camera = as_bool(val);
    } else if (key == "camera_invert_y") {
        s.camera_invert_y = as_bool(val);
    } else if (key == "fov") {
        s.fov = std::clamp(as_int(val), 0, 200);
    } else if (key == "cheat_inf_health") {
        s.cheat_inf_health = as_bool(val);
    } else if (key == "cheat_inf_magic") {
        s.cheat_inf_magic = as_bool(val);
    } else if (key == "cheat_inf_rupees") {
        s.cheat_inf_rupees = as_bool(val);
    } else if (key == "cheat_inf_ammo") {
        s.cheat_inf_ammo = as_bool(val);
    } else if (key == "cheat_max_hearts") {
        s.cheat_max_hearts = as_bool(val);
    } else if (key == "cheat_double_magic") {
        s.cheat_double_magic = as_bool(val);
    } else if (key == "cheat_all_equipment") {
        s.cheat_all_equipment = as_bool(val);
    } else if (key == "cheat_always_day") {
        s.cheat_always_day = as_bool(val);
    } else if (key == "cheat_always_night") {
        s.cheat_always_night = as_bool(val);
    } else if (key == "cheat_moon_jump") {
        s.cheat_moon_jump = as_bool(val);
    } else if (key == "layout") {
        s.layout = std::clamp(as_int(val), 0, 6);
    } else if (key == "pip_corner") {
        s.pip_corner = std::clamp(as_int(val), 0, 3);
    }
}

extern "C" JNIEXPORT void JNICALL
Java_com_oot3d_app_Native_finishSettings(JNIEnv * /*env*/, jclass /* cls */) {
    ensure_dirs();
    settings_save();
}

void open_android_settings() {
    if (!g_jvm || !g_game_activity_cls || !g_open_settings_mid) return;
    JNIEnv *env = nullptr;
    bool attached = false;
    if (g_jvm->GetEnv((void **)&env, JNI_VERSION_1_6) != JNI_OK) {
        if (g_jvm->AttachCurrentThread(&env, nullptr) != JNI_OK) return;
        attached = true;
    }
    env->CallStaticVoidMethod(g_game_activity_cls, g_open_settings_mid);
    if (env->ExceptionCheck()) env->ExceptionClear();
    if (attached) g_jvm->DetachCurrentThread();
}

void save_touch_layout(float scale, float opacity, const float *xs, const float *ys, int n) {
    if (g_data_dir.empty() || !xs || !ys || n <= 0) return;
    std::ofstream f(g_data_dir + "/touch_layout.cfg", std::ios::trunc);
    if (!f) return;
    f << scale << " " << opacity << " " << n << "\n";
    for (int i = 0; i < n; i++) f << xs[i] << " " << ys[i] << "\n";
}

void load_touch_layout() {
    if (g_data_dir.empty()) return;
    std::ifstream f(g_data_dir + "/touch_layout.cfg");
    if (!f) return;
    float scale = 0.883228f, opacity = 0.690367f;
    int n = 0;
    if (!(f >> scale >> opacity >> n) || n != 7) return;
    float xs[7], ys[7];
    for (int i = 0; i < 7; i++) {
        if (!(f >> xs[i] >> ys[i])) return;
    }
    touch::set_custom_layout(true, scale, opacity, xs, ys);
}

extern "C" JNIEXPORT void JNICALL
Java_com_oot3d_app_Native_setTouchEdit(JNIEnv * /*env*/, jclass /*cls*/, jboolean on) {
    touch::set_edit_mode(on == JNI_TRUE);
}

void frontend_set_external_pause(bool on);

extern "C" JNIEXPORT void JNICALL
Java_com_oot3d_app_Native_setPaused(JNIEnv * /*env*/, jclass /*cls*/, jboolean on) {
    frontend_set_external_pause(on == JNI_TRUE);
}

extern "C" JNIEXPORT void JNICALL
Java_com_oot3d_app_Native_applyTouchConfig(JNIEnv *env, jclass /*cls*/, jboolean custom, jfloat scale,
                                           jfloat opacity, jfloatArray jxs, jfloatArray jys) {
    if (custom != JNI_TRUE || !jxs || !jys) {
        touch::set_custom_layout(false, 0.883228f, 0.690367f, nullptr, nullptr);
        return;
    }
    float xs[7] = {}, ys[7] = {};
    const jsize nx = env->GetArrayLength(jxs), ny = env->GetArrayLength(jys);
    if (nx >= 7 && ny >= 7) {
        env->GetFloatArrayRegion(jxs, 0, 7, xs);
        env->GetFloatArrayRegion(jys, 0, 7, ys);
        touch::set_custom_layout(true, scale, opacity, xs, ys);
        save_touch_layout(scale, opacity, xs, ys, 7);
    }
}
