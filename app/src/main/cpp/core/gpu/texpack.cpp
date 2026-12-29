// Citra/Azahar custom texture pack loader (tex1_<W>x<H>_<HASH>_<FMT>_mip0.png).
#include "gpu/texpack.h"

#include <algorithm>
#include <atomic>
#include <cctype>
#include <cstdlib>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <mutex>
#include <unordered_map>

#define STB_IMAGE_IMPLEMENTATION
#define STBI_ONLY_PNG
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Weverything"
#include "stb_image.h"
#pragma clang diagnostic pop

namespace fs = std::filesystem;

namespace gpu {
namespace {

// CityHash64 (Google, MIT license) — matches Citra/Azahar texture hashes.
constexpr u64 kCity0 = 0xc3a5c85c97cb3127ULL;
constexpr u64 kCity1 = 0xb492b66fbe98f273ULL;
constexpr u64 kCity2 = 0x9ae16a3b2f90404fULL;

inline u64 fetch64(const char *p) { u64 v; memcpy(&v, p, sizeof v); return v; }
inline u32 fetch32(const char *p) { u32 v; memcpy(&v, p, sizeof v); return v; }
inline u64 rotr(u64 v, int s) { return s == 0 ? v : (v >> s) | (v << (64 - s)); }
inline u64 shift_mix(u64 v) { return v ^ (v >> 47); }
inline u64 bswap64(u64 v) { return __builtin_bswap64(v); }
inline u64 hash_len16(u64 u, u64 v, u64 mul) {
    u64 a = (u ^ v) * mul; a ^= (a >> 47);
    u64 b = (v ^ a) * mul; b ^= (b >> 47);
    return b * mul;
}
inline u64 hash_len16(u64 u, u64 v) { return hash_len16(u, v, 0x9ddfea08eb382d69ULL); }
inline std::pair<u64, u64> weak_hash32(u64 w, u64 x, u64 y, u64 z, u64 a, u64 b) {
    a += w; b = rotr(b + a + z, 21); u64 c = a; a += x + y; b += rotr(a, 44); return {a + z, b + c};
}
inline std::pair<u64, u64> weak_hash32(const char *s, u64 a, u64 b) {
    return weak_hash32(fetch64(s), fetch64(s + 8), fetch64(s + 16), fetch64(s + 24), a, b);
}

u64 city_hash64(const char *s, size_t len) {
    if (len <= 16) {
        if (len >= 8) {
            u64 mul = kCity2 + len * 2;
            u64 a = fetch64(s) + kCity2, b = fetch64(s + len - 8);
            return hash_len16(rotr(b, 37) * mul + a, (rotr(a, 25) + b) * mul, mul);
        }
        if (len >= 4) {
            u64 mul = kCity2 + len * 2;
            return hash_len16(len + ((u64)fetch32(s) << 3), fetch32(s + len - 4), mul);
        }
        if (len > 0) {
            u8 a = (u8)s[0], b = (u8)s[len >> 1], c = (u8)s[len - 1];
            u32 y = (u32)a + ((u32)b << 8), z = (u32)len + ((u32)c << 2);
            return shift_mix(y * kCity2 ^ z * kCity0) * kCity2;
        }
        return kCity2;
    }
    if (len <= 32) {
        u64 mul = kCity2 + len * 2;
        u64 a = fetch64(s) * kCity1, b = fetch64(s + 8);
        u64 c = fetch64(s + len - 8) * mul, d = fetch64(s + len - 16) * kCity2;
        return hash_len16(rotr(a + b, 43) + rotr(c, 30) + d, a + rotr(b + kCity2, 18) + c, mul);
    }
    if (len <= 64) {
        u64 mul = kCity2 + len * 2;
        u64 a = fetch64(s) * kCity2, b = fetch64(s + 8), c = fetch64(s + len - 24), d = fetch64(s + len - 32);
        u64 e = fetch64(s + 16) * kCity2, f = fetch64(s + 24) * 9, g = fetch64(s + len - 8), h = fetch64(s + len - 16) * mul;
        u64 u = rotr(a + g, 43) + (rotr(b, 30) + c) * 9, v = ((a + g) ^ d) + f + 1;
        u64 w = bswap64((u + v) * mul) + h, x = rotr(e + f, 42) + c;
        u64 y = (bswap64((v + w) * mul) + g) * mul, z = e + f + c;
        a = bswap64((x + z) * mul + y) + b;
        b = shift_mix((z + a) * mul + d + h) * mul;
        return b + x;
    }
    u64 x = fetch64(s + len - 40), y = fetch64(s + len - 16) + fetch64(s + len - 56);
    u64 z = hash_len16(fetch64(s + len - 48) + len, fetch64(s + len - 24));
    auto v = weak_hash32(s + len - 64, len, z);
    auto w = weak_hash32(s + len - 32, y + kCity1, x);
    x = x * kCity1 + fetch64(s);
    len = (len - 1) & ~size_t(63);
    do {
        x = rotr(x + y + v.first + fetch64(s + 8), 37) * kCity1;
        y = rotr(y + v.second + fetch64(s + 48), 42) * kCity1;
        x ^= w.second;
        y += v.first + fetch64(s + 40);
        z = rotr(z + w.first, 33) * kCity1;
        v = weak_hash32(s, v.second * kCity1, x + w.first);
        w = weak_hash32(s + 32, z + w.second, y + fetch64(s + 16));
        std::swap(z, x);
        s += 64;
        len -= 64;
    } while (len != 0);
    return hash_len16(hash_len16(v.first, w.first) + shift_mix(y) * kCity1 + z,
                      hash_len16(v.second, w.second) + x);
}

struct TexPackKey {
    u64 hash = 0;
    u32 w = 0, h = 0, fmt = 0;
    bool operator==(const TexPackKey &o) const {
        return hash == o.hash && w == o.w && h == o.h && fmt == o.fmt;
    }
};
struct TexPackKeyHash {
    size_t operator()(const TexPackKey &k) const {
        return (size_t)(k.hash ^ ((u64)k.w << 32) ^ ((u64)k.h << 16) ^ k.fmt);
    }
};

std::mutex g_mtx;
std::string g_dir = "/sdcard/OOT3D/TEXTURAS";
bool g_scanned = false;
bool g_flip_png = true;
bool g_use_new_hash = false;
std::atomic<u64> g_gen{1};
std::unordered_map<TexPackKey, std::string, TexPackKeyHash> g_index;
std::unordered_map<u64, u64> g_legacy_hash_cache;  // e->hash -> citra hash

bool parse_filename(const std::string &fn, TexPackKey &out) {
    // Format: tex1_<W>x<H>_<HEX16>_<FMT>_mip0.png
    if (fn.rfind("tex1_", 0) != 0) return false;
    size_t p = 5;
    char *end = nullptr;
    unsigned long w = strtoul(fn.c_str() + p, &end, 10);
    if (!end || *end != 'x' || w == 0) return false;
    unsigned long h = strtoul(end + 1, &end, 10);
    if (!end || *end != '_' || h == 0) return false;
    const char *hp = end + 1;
    unsigned long long hash = strtoull(hp, &end, 16);
    if (!end || *end != '_') return false;
    unsigned long fmt = strtoul(end + 1, &end, 10);
    if (!end || strncmp(end, "_mip0.", 6) != 0) return false;
    std::string ext(end + 6);
    for (char &c : ext) c = (char)tolower((unsigned char)c);
    if (ext != "png") return false;
    out = {(u64)hash, (u32)w, (u32)h, (u32)fmt};
    return true;
}

void scan_locked() {
    g_index.clear();
    g_legacy_hash_cache.clear();
    g_flip_png = true;
    g_use_new_hash = false;
    g_scanned = true;
    if (g_dir.empty()) return;

    std::error_code ec;
    if (!fs::is_directory(g_dir, ec)) {
        LOG("texpack: directory not found: %s\n", g_dir.c_str());
        return;
    }

    // Read pack.json if present
    {
        std::ifstream jf(fs::path(g_dir) / "pack.json");
        if (jf) {
            std::string txt((std::istreambuf_iterator<char>(jf)), std::istreambuf_iterator<char>());
            auto find_bool = [&](const char *key, bool def) {
                size_t p = txt.find(key);
                if (p == std::string::npos) return def;
                size_t c = txt.find(':', p);
                if (c == std::string::npos) return def;
                size_t t = txt.find("true", c);
                size_t f = txt.find("false", c);
                if (t != std::string::npos && (f == std::string::npos || t < f) && t - c < 12) return true;
                if (f != std::string::npos && (t == std::string::npos || f < t) && f - c < 12) return false;
                return def;
            };
            g_flip_png = find_bool("flip_png_files", true);
            g_use_new_hash = find_bool("use_new_hash", false);
        }
    }

    for (auto it = fs::recursive_directory_iterator(g_dir, fs::directory_options::skip_permission_denied, ec);
         it != fs::recursive_directory_iterator(); it.increment(ec)) {
        if (!it->is_regular_file(ec)) continue;
        TexPackKey k;
        if (parse_filename(it->path().filename().string(), k)) {
            g_index.try_emplace(k, it->path().string());
        }
    }
    LOG("texpack: indexed %zu textures from %s (flip=%d new_hash=%d)\n",
        g_index.size(), g_dir.c_str(), g_flip_png ? 1 : 0, g_use_new_hash ? 1 : 0);
}

inline u32 morton8(u32 x, u32 y) {
    return (x & 1u) | ((y & 1u) << 1) | ((x & 2u) << 1) | ((y & 2u) << 2) | ((x & 4u) << 2) | ((y & 4u) << 3);
}

u64 compute_citra_hash(const TexEntry *e, bool new_hash) {
    if (new_hash) {
        const u32 bytes = texture_level_bytes(e->w, e->h, e->fmt);
        const u8 *p = pptr(e->addr);
        if (!p || !bytes || !pptr(e->addr + bytes - 1)) return 0;
        return city_hash64(reinterpret_cast<const char *>(p), bytes);
    }
    if (e->fmt >= 5) {
        if (e->lv.empty() || e->lv[0].data.empty()) {
            if (!texture_decode_entry(e) || e->lv.empty() || e->lv[0].data.empty()) return 0;
        }
        return city_hash64(reinterpret_cast<const char *>(e->lv[0].data.data()), (size_t)e->w * e->h * 4);
    }
    static constexpr u32 kBpp[5] = {4, 3, 2, 2, 2};
    const u32 bpp = kBpp[e->fmt];
    const u32 aw = std::max(8u, (e->w + 7u) & ~7u);
    const u8 *src = pptr(e->addr);
    const u32 raw_bytes = texture_level_bytes(e->w, e->h, e->fmt);
    if (!src || !raw_bytes || !pptr(e->addr + raw_bytes - 1)) return 0;
    std::vector<u8> detiled((size_t)e->w * e->h * bpp);
    for (u32 y = 0; y < e->h; y++) {
        for (u32 x = 0; x < e->w; x++) {
            const u32 tile = (y / 8u) * (aw / 8u) + (x / 8u);
            const size_t s = (size_t)(tile * 64u + morton8(x & 7u, y & 7u)) * bpp;
            const size_t d = ((size_t)(e->h - 1u - y) * e->w + x) * bpp;
            if (s + bpp <= raw_bytes) memcpy(&detiled[d], src + s, bpp);
        }
    }
    return city_hash64(reinterpret_cast<const char *>(detiled.data()), detiled.size());
}

void downscale_half(const u32 *src, u32 sw, u32 sh, std::vector<u32> &dst, u32 &dw, u32 &dh) {
    dw = std::max(1u, sw / 2);
    dh = std::max(1u, sh / 2);
    dst.resize((size_t)dw * dh);
    for (u32 y = 0; y < dh; y++) {
        const u32 sy = std::min(sh - 1, y * 2);
        const u32 sy1 = std::min(sh - 1, sy + 1);
        for (u32 x = 0; x < dw; x++) {
            const u32 sx = std::min(sw - 1, x * 2);
            const u32 sx1 = std::min(sw - 1, sx + 1);
            const u32 c0 = src[(size_t)sy * sw + sx], c1 = src[(size_t)sy * sw + sx1];
            const u32 c2 = src[(size_t)sy1 * sw + sx], c3 = src[(size_t)sy1 * sw + sx1];
            const u32 r = ((c0 & 255u) + (c1 & 255u) + (c2 & 255u) + (c3 & 255u) + 2) >> 2;
            const u32 g = (((c0 >> 8) & 255u) + ((c1 >> 8) & 255u) + ((c2 >> 8) & 255u) + ((c3 >> 8) & 255u) + 2) >> 2;
            const u32 b = (((c0 >> 16) & 255u) + ((c1 >> 16) & 255u) + ((c2 >> 16) & 255u) + ((c3 >> 16) & 255u) + 2) >> 2;
            const u32 a = (((c0 >> 24) & 255u) + ((c1 >> 24) & 255u) + ((c2 >> 24) & 255u) + ((c3 >> 24) & 255u) + 2) >> 2;
            dst[(size_t)y * dw + x] = r | (g << 8) | (b << 16) | (a << 24);
        }
    }
}

}  // namespace

void texpack_set_dir(const std::string &dir) {
    std::lock_guard<std::mutex> lk(g_mtx);
    std::string next = dir.empty() ? "/sdcard/OOT3D/TEXTURAS" : dir;
    if (next != g_dir || !g_scanned) {
        g_dir = std::move(next);
        scan_locked();
        g_gen.fetch_add(1, std::memory_order_relaxed);
    }
}

std::string texpack_dir() {
    std::lock_guard<std::mutex> lk(g_mtx);
    return g_dir;
}

u64 texpack_generation() { return g_gen.load(std::memory_order_relaxed); }

bool texpack_find(const TexEntry *e, u32 &out_w, u32 &out_h, std::vector<u32> &out_rgba) {
    if (!e || e->w == 0 || e->h == 0) return false;
    std::string path;
    bool flip_png = true;
    {
        std::lock_guard<std::mutex> lk(g_mtx);
        if (!g_scanned) scan_locked();
        if (g_index.empty()) return false;

        u64 ch = 0;
        auto cit = g_legacy_hash_cache.find(e->hash);
        if (cit != g_legacy_hash_cache.end()) {
            ch = cit->second;
        } else {
            ch = compute_citra_hash(e, g_use_new_hash);
            g_legacy_hash_cache.emplace(e->hash, ch);
        }
        if (ch == 0) return false;

        auto it = g_index.find({ch, e->w, e->h, e->fmt});
        if (it == g_index.end()) return false;
        path = it->second;
        flip_png = g_flip_png;
    }

    int w = 0, h = 0, comp = 0;
    stbi_set_flip_vertically_on_load(flip_png ? 1 : 0);
    unsigned char *px = stbi_load(path.c_str(), &w, &h, &comp, 4);
    if (!px || w <= 0 || h <= 0) {
        if (px) stbi_image_free(px);
        return false;
    }
    out_w = (u32)w;
    out_h = (u32)h;
    out_rgba.resize((size_t)out_w * out_h);
    memcpy(out_rgba.data(), px, (size_t)out_w * out_h * 4);
    stbi_image_free(px);
    static u32 loaded_cnt = 0;
    if (loaded_cnt < 8) {
        loaded_cnt++;
        LOG("texpack: loaded %s (%ux%u)\n", path.c_str(), out_w, out_h);
    }

    // Cap decoded size to 2048x2048 on mobile to avoid Vulkan OOM on 4K packs
    while (out_w > 2048 || out_h > 2048) {
        std::vector<u32> tmp;
        u32 nw = 0, nh = 0;
        downscale_half(out_rgba.data(), out_w, out_h, tmp, nw, nh);
        out_rgba = std::move(tmp);
        out_w = nw;
        out_h = nh;
    }
    return true;
}

}  // namespace gpu
