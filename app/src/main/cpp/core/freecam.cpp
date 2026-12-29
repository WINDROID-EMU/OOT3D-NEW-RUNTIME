// The free camera (freecam.h). The game's camera update (Camera_Update in the OoT decompilation's names,
// 0x2d84c4 in OoT3D USA 0004000000033500) is hooked both via the linker wrap (__wrap_f_002d84c4, for direct
// calls in generated/oot3d/code_0002e.c) and via the dispatcher if configured in a profile.
// It runs as usual, then, once the right stick has moved, the camera is put where the stick turned it, around
// the point the game's camera looks at (Link's head, which the game keeps following), at the usual distance and
// out of walls (Camera_BGCheckInfo at 0x3553fc), and the game is told the camera's direction (Link runs relative
// to it). The structures are the decompilation's, as Ocarina of Time 3D lays them out.
#include "freecam.h"

#include <algorithm>
#include <atomic>
#include <chrono>
#include <cmath>
#include <cstring>
#include <mutex>

#include "loader.h"
#include "profile.h"
#include "rt.h"
#include "settings.h"

extern "C" void __real_f_002d84c4(CPU *c, u32 entry);
extern "C" void __real_f_002de690(CPU *c, u32 entry);
// the SingleScreen build's versions (liboot3d_ss.a, symbols prefixed ss_)
extern "C" void __real_ss_f_002d84c4(CPU *c, u32 entry);
extern "C" void __real_ss_f_002de690(CPU *c, u32 entry);

namespace freecam {
namespace {

// Map user FOV setting (0 = game default, 1..200) to safe vertical degrees for perspective projection.
// Above 170°, ease toward 178° so tan(fovy/2) never flips the image upside down at >= 180°.
float effective_fov(float base_fovy) {
    const int setting = g_settings.fov;
    if (setting <= 0) return base_fovy;
    if (setting <= 170) return (float)setting;
    const float t = std::clamp((setting - 170.0f) / 30.0f, 0.0f, 1.0f);
    return 170.0f + t * 8.0f;
}

constexpr u32 GCTX_VIEW = 0x188u;
constexpr u32 VIEW_FOVY = 0x10u;       // gctx + 0x198
constexpr u32 VIEW_DIRTY_FLAGS = 0x1d8u;  // bit 0x4 triggers projection rebuild

// Built-in addresses verified in generated/oot3d for OoT3D USA (0004000000033500, CTR-P-AQEE):
constexpr u64 kOot3dUsaTitleId = 0x0004000000033500ULL;
constexpr u32 kDefaultUpdate = 0x2d84c4u;    // Camera_Update(Vec3s *direction out, Camera *camera)
constexpr u32 kDefaultCollide = 0x3553fcu;   // Camera_BGCheckInfo(Camera *, Vec3f *from, CamColChk *to)
constexpr u32 kDefaultSave = 0x587958u;      // SaveContext
constexpr u32 kDefaultGameMode = 0x588e3cu;  // SaveContext + 0x14e4 (0 while playing)

// Camera
constexpr u32 CAM_AT = 0x80, CAM_EYE = 0x8c, CAM_UP = 0x98, CAM_EYE_NEXT = 0xa4;  // Vec3f
constexpr u32 CAM_GLOBAL_CTX = 0xd4, CAM_PLAYER = 0xd8;
constexpr u32 CAM_INPUT_DIR = 0x17c, CAM_DIR = 0x182;  // Vec3s: pitch, yaw, roll
constexpr u32 CAM_STATUS = 0x188, CAM_SETTING = 0x18a;
constexpr s16 CAM_STAT_ACTIVE = 7;
// GlobalContext
constexpr u32 GCTX_SCENE = 0x104, GCTX_VIEW_EYE = 0x1b8, GCTX_VIEW_AT = 0x1c4, GCTX_VIEW_UP = 0x1d0,
              GCTX_MAIN_CAMERA = 0x364;
// Player
constexpr u32 PLAYER_STATE1 = 0x1710, PLAYER_STATE2 = 0x1714;
// the game's camera is needed: lock-on and parallel (Z) targeting, getting an item, first person, riding Epona, a
// cutscene (state 1); crawling through a passage (state 2)
constexpr u32 STATE1_OWN_CAMERA = 0x20938230, STATE2_OWN_CAMERA = 0x00040000;
// camera settings with a fixed or scripted camera (shops, the market's back alley and balcony, Bombchu Bowling,
// Gerudo Fortress's cells, fixed and rotating rooms), and the castle's hedge maze (a scene of fixed cameras)
constexpr s16 kOwnSettings[] = {0x14, 0x15, 0x19, 0x1a, 0x1b, 0x1d, 0x23, 0x40, 0x46};
constexpr s16 SCENE_HEDGE_MAZE = 0x45;
// SaveContext
constexpr u32 SAVE_MASTER_QUEST = 0xe;  // (Master Quest's world is mirrored)
// CamColChk (the collision check's "to": the position it moves in front of walls, then what it hit)
constexpr u32 COLCHK_SIZE = 0x28;
constexpr u32 kScratch = 0x40;  // the collision check's arguments: this far below the caller's stack, 16-byte aligned
constexpr u32 kTo = 0x10;       // ("from", a Vec3f, then "to")

constexpr float kDeadzone = 0.15f;
constexpr float kBinangPerRad = 32768 / float(M_PI);  // angles are s16, a full turn 0x10000
constexpr float kYawRate = 0x8000;                    // at full tilt, per second (half a turn)
constexpr float kPitchRate = 0x5000;
// the game's pitch is up from the camera to what it looks at: looking down from above (56.25 degrees) or up from
// below (22.5: Link's head is not far above the floor, which stops the camera)
constexpr float kPitchDown = -0x2800, kPitchUp = 0x1000;
constexpr float kMinDist = 50;                        // (a game camera inside Link's head as the stick moves)
constexpr float kMinSafeDist = 20;                    // never collapse eye onto at (prevents 180° flip near walls)
constexpr float kFollow = 0.3f;                       // share of the way to where it is going, per 30 fps frame
constexpr float kGameFps = 30;
constexpr double kVBlankHz = 60;

std::mutex m;
float stick_x, stick_y;  // past the dead zone and curved (-1..1, up positive)
bool applies;            // the profile's condition and the setting
bool hooked;

// the game thread's
bool engaged;                 // the stick moved since the game's camera last took over
struct V3 { float x, y, z; };
float yaw, pitch, dist;       // where the stick has turned the camera (binangs), target orbit distance
float safe_dist;              // smoothed wall-cleared distance (prevents rubber-banding while walking)
V3 eye;                       // where the free camera is
std::chrono::steady_clock::time_point last_time;
bool has_last_time;

V3 get_v3(u32 a) {
    V3 v;
    memcpy(&v, gptr(a), sizeof v);
    return v;
}
void put_v3(u32 a, V3 v) { memcpy(gptr(a), &v, sizeof v); }
V3 lerp(V3 a, V3 b, float t) { return {a.x + (b.x - a.x) * t, a.y + (b.y - a.y) * t, a.z + (b.z - a.z) * t}; }
s16 binang(float rad) { return (s16)(s32)std::lround(rad * kBinangPerRad); }

bool game_camera_needed(u32 cam) {
    const u32 gctx = r32(cam + CAM_GLOBAL_CTX), player = r32(cam + CAM_PLAYER);
    if (!gctx || !player || cam != gctx + GCTX_MAIN_CAMERA) return true;
    if (r32(player + PLAYER_STATE1) & STATE1_OWN_CAMERA || r32(player + PLAYER_STATE2) & STATE2_OWN_CAMERA) return true;
    if ((s16)r16(cam + CAM_STATUS) != CAM_STAT_ACTIVE || (s16)r16(gctx + GCTX_SCENE) == SCENE_HEDGE_MAZE) return true;
    const s16 setting = (s16)r16(cam + CAM_SETTING);
    return std::find(std::begin(kOwnSettings), std::end(kOwnSettings), setting) != std::end(kOwnSettings);
}

bool using_builtin() { return g_game.program_id == kOot3dUsaTitleId && !profile::camera().update; }

u32 cam_collide_addr() {
    const profile::Camera &p = profile::camera();
    return p.collide ? p.collide : kDefaultCollide;
}

u32 cam_save_addr() {
    const profile::Camera &p = profile::camera();
    return p.save ? p.save : kDefaultSave;
}

void apply_after_update(CPU *c, u32 out, u32 cam, u32 ret, u32 lr) {
    float sx, sy;
    bool on;
    {
        std::lock_guard<std::mutex> g(m);
        sx = stick_x, sy = stick_y, on = applies;
    }
    const auto now = std::chrono::steady_clock::now();
    float dt = 1.0f / kGameFps;
    if (has_last_time) {
        dt = std::clamp(std::chrono::duration<float>(now - last_time).count(), 1.0f / 120.0f, 1.0f / 15.0f);
    }
    last_time = now;
    has_last_time = true;
    if (!on || game_camera_needed(cam)) {
        engaged = false;
    } else {
        const V3 at = get_v3(cam + CAM_AT), game_eye = get_v3(cam + CAM_EYE);
        if (!engaged && (sx != 0 || sy != 0)) {  // from where the game's camera is
            engaged = true;
            const float dx = at.x - game_eye.x, dy = at.y - game_eye.y, dz = at.z - game_eye.z;
            yaw = std::atan2(dx, dz) * kBinangPerRad;
            pitch = std::clamp(std::atan2(dy, std::hypot(dx, dz)) * kBinangPerRad, kPitchDown, kPitchUp);
            dist = std::max(std::sqrt(dx * dx + dy * dy + dz * dz), kMinDist);
            safe_dist = dist;
            eye = game_eye;
        }
        if (engaged) {
            const u32 save = cam_save_addr();
            // (screen right is the other way round in Master Quest's mirrored world)
            const float turn = r8(save + SAVE_MASTER_QUEST) ? -sx : sx;
            yaw -= turn * kYawRate * dt;
            yaw = std::remainder(yaw, 65536.0f);
            pitch = std::clamp(pitch + (g_settings.camera_invert_y ? -sy : sy) * kPitchRate * dt, kPitchDown, kPitchUp);
            const float pr = pitch / kBinangPerRad, yr = yaw / kBinangPerRad;
            const V3 fwd = {std::cos(pr) * std::sin(yr), std::sin(pr), std::cos(pr) * std::cos(yr)};
            // where the camera would be (the game's pitch is up from the camera to what it looks at), moved in front
            // of walls by the game's collision check, on the stack below the caller's
            const V3 want = {at.x - dist * fwd.x, at.y - dist * fwd.y, at.z - dist * fwd.z};
            const u32 sp = c->r[13];
            const u32 from = (sp - kScratch) & ~0xfu, to = from + kTo;
            put_v3(from, at);
            memset(gptr(to), 0, COLCHK_SIZE);
            put_v3(to, want);
            c->r[13] = from;  // (the check's own frame goes below)
            rt_guest_call(c, cam_collide_addr(), cam, from, to);
            c->r[13] = sp;
            // Smooth only the collision distance (never lag eye behind Link's walking motion)
            const V3 hit = get_v3(to);
            const float hdx = at.x - hit.x, hdy = at.y - hit.y, hdz = at.z - hit.z;
            const float hit_dist = std::clamp(std::sqrt(hdx * hdx + hdy * hdy + hdz * hdz), kMinSafeDist, dist);
            if (hit_dist < safe_dist) {
                safe_dist = hit_dist;  // snap in immediately so we never clip into walls
            } else {
                const float ease = 1.0f - std::pow(1.0f - kFollow, dt * kGameFps);
                safe_dist += (hit_dist - safe_dist) * ease;
            }
            eye = {at.x - safe_dist * fwd.x, at.y - safe_dist * fwd.y, at.z - safe_dist * fwd.z};
            const u32 gctx = r32(cam + CAM_GLOBAL_CTX);
            // Preserve only small view-shake offsets; large divergence between game_view and game_eye
            // during transitions would push view.eye past `at` and flip the camera upside down.
            const V3 game_view = get_v3(gctx + GCTX_VIEW_EYE);
            V3 shake = {game_view.x - game_eye.x, game_view.y - game_eye.y, game_view.z - game_eye.z};
            const float shake_len = std::sqrt(shake.x * shake.x + shake.y * shake.y + shake.z * shake.z);
            if (shake_len > 15.0f) shake = {0, 0, 0};
            const V3 upright = {0.0f, 1.0f, 0.0f};
            put_v3(gctx + GCTX_VIEW_EYE, {eye.x + shake.x, eye.y + shake.y, eye.z + shake.z});
            put_v3(gctx + GCTX_VIEW_AT, at);
            put_v3(gctx + GCTX_VIEW_UP, upright);
            put_v3(cam + CAM_EYE, eye);
            put_v3(cam + CAM_EYE_NEXT, eye);
            put_v3(cam + CAM_UP, upright);
            // the direction it looks in, derived from where the camera actually is (at - eye), so it never
            // disagrees with the camera's position and spins like a wheel; zero roll
            const float dx = at.x - eye.x, dy = at.y - eye.y, dz = at.z - eye.z;
            const s16 dir[3] = {binang(std::atan2(dy, std::hypot(dx, dz))), binang(std::atan2(dx, dz)), 0};
            for (u32 a : {out, cam + CAM_INPUT_DIR, cam + CAM_DIR}) memcpy(gptr(a), dir, sizeof dir);
        }
    }
    c->r[0] = ret;
    c->pc = lr;
}

// as the game calls Camera_Update(Vec3s *direction out, Camera *camera) through the dispatcher
void update_hook(CPU *c) {
    const profile::Camera &p = profile::camera();
    const u32 out = c->r[0], cam = c->r[1], lr = c->r[14];
    const u32 ret = rt_guest_call(c, p.update ? p.update : kDefaultUpdate, out, cam);
    apply_after_update(c, out, cam, ret, lr);
}

}  // namespace

// Direct-call hook via -Wl,--wrap=f_002d84c4 (generated/oot3d/code_0002e.c calls f_002d84c4 directly)
extern "C" u32 hid_current_buttons();

static void camera_update_direct(CPU *c, u32 entry, void (*real)(CPU *, u32)) {
    if (entry != 0 || !configured()) {
        real(c, entry);
        return;
    }
    const u32 out = c->r[0], cam = c->r[1], lr = c->r[14];
    real(c, 0);
    if (c->pc == lr) {
        apply_after_update(c, out, cam, c->r[0], lr);
        if ((s32)r32(kDefaultGameMode) == 0) {
            if (g_settings.cheat_max_hearts) {
                if (r16(kDefaultSave + 0x42u) < 0x0140u) w16(kDefaultSave + 0x42u, 0x0140u);
                if (r16(kDefaultSave + 0x44u) < 0x0140u) w16(kDefaultSave + 0x44u, 0x0140u);
            }
            if (g_settings.cheat_inf_health) {
                const u16 cap = r16(kDefaultSave + 0x42u);
                if (cap > 0 && r16(kDefaultSave + 0x44u) < cap) w16(kDefaultSave + 0x44u, cap);
            }
            if (g_settings.cheat_double_magic) {
                if (r8(kDefaultSave + 0x46u) < 2u) w8(kDefaultSave + 0x46u, 2u);
                if (r8(kDefaultSave + 0x47u) < 96u) w8(kDefaultSave + 0x47u, 96u);
            }
            if (g_settings.cheat_inf_magic) {
                const u8 lvl = r8(kDefaultSave + 0x46u);
                if (lvl > 0) {
                    const u8 max_m = (lvl >= 2u) ? 96u : 48u;
                    if (r8(kDefaultSave + 0x47u) < max_m) w8(kDefaultSave + 0x47u, max_m);
                }
            }
            if (g_settings.cheat_inf_rupees) {
                if (r16(kDefaultSave + 0x48u) < 999u) w16(kDefaultSave + 0x48u, 999u);
            }
            if (g_settings.cheat_inf_ammo) {
                for (u32 slot : {0u, 1u, 2u, 3u, 6u, 8u, 14u}) {
                    if (r8(kDefaultSave + 0x8Cu + slot) != 0xFFu && r8(kDefaultSave + 0xA6u + slot) < 10u) {
                        w8(kDefaultSave + 0xA6u + slot, 10u);
                    }
                }
            }
            if (g_settings.cheat_all_equipment) {
                const u16 owned = r16(kDefaultSave + 0xB6u);
                if ((owned & 0x7777u) != 0x7777u) w16(kDefaultSave + 0xB6u, owned | 0x7777u);
            }
            if (g_settings.cheat_always_day) {
                w16(kDefaultSave + 0x0Cu, 0x8000u);
            } else if (g_settings.cheat_always_night) {
                w16(kDefaultSave + 0x0Cu, 0x0000u);
            }
            if (g_settings.cheat_moon_jump && (hid_current_buttons() & (1u << 9))) {
                const u32 player = r32(cam + CAM_PLAYER);
                if (player) w32(player + 0x64u, F2U(10.0f));
            }
        }
        if (g_settings.fov > 0) {
            const u32 gctx = r32(cam + CAM_GLOBAL_CTX);
            if (gctx) {
                const float fovy = effective_fov(U2F(r32(gctx + GCTX_VIEW + VIEW_FOVY)));
                const u32 fbits = F2U(fovy);
                if (r32(gctx + GCTX_VIEW + VIEW_FOVY) != fbits) {
                    w32(gctx + GCTX_VIEW + VIEW_FOVY, fbits);
                    w8(gctx + GCTX_VIEW + VIEW_DIRTY_FLAGS, r8(gctx + GCTX_VIEW + VIEW_DIRTY_FLAGS) | 0x4u);
                }
            }
        }
    }
}

// Direct-call hook via -Wl,--wrap=f_002de690: View_SetPerspective(View *view, float fovy, float zNear, float zFar)
static void view_perspective_direct(CPU *c, u32 entry, void (*real)(CPU *, u32)) {
    if (entry == 0 && g_settings.fov > 0) {
        c->s[0] = effective_fov(c->s[0]);
    }
    real(c, entry);
}

extern "C" void __wrap_f_002d84c4(CPU *c, u32 entry) { camera_update_direct(c, entry, __real_f_002d84c4); }
extern "C" void __wrap_ss_f_002d84c4(CPU *c, u32 entry) { camera_update_direct(c, entry, __real_ss_f_002d84c4); }
extern "C" void __wrap_f_002de690(CPU *c, u32 entry) { view_perspective_direct(c, entry, __real_f_002de690); }
extern "C" void __wrap_ss_f_002de690(CPU *c, u32 entry) { view_perspective_direct(c, entry, __real_ss_f_002de690); }

bool configured() {
    return (profile::camera().update && profile::camera().cond != -2) || using_builtin();
}

bool update(float rsx, float rsy) {
    if (!configured()) return false;
    const profile::Camera &p = profile::camera();
    if (!hooked && p.update) {
        hooked = true;
        rt_add_dispatch_hook(p.update, update_hook);
    }
    const bool cond_ok = using_builtin() ? ((s32)r32(kDefaultGameMode) == 0) : profile::cond(p.cond);
    const bool now = g_settings.free_camera && cond_ok;    auto curve = [](float v) {
        if (std::fabs(v) < kDeadzone) return 0.0f;
        const float t = (std::fabs(v) - kDeadzone) / (1 - kDeadzone);
        return std::copysign(t * t, v);  // (fine turns near the centre, full speed at the rim)
    };
    std::lock_guard<std::mutex> g(m);
    stick_x = now ? curve(rsx) : 0, stick_y = now ? curve(rsy) : 0;
    applies = now;
    return now;
}

}  // namespace freecam
