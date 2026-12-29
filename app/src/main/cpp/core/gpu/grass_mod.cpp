// TriAevum-compatible procedural 3D grass mod for the Vulkan backend.
#include "gpu/grass_mod.h"

#include <algorithm>
#include <cmath>
#include <cstring>
#include <memory>
#include <unordered_map>

namespace gpu {
namespace {

// CityHash64 (Google, MIT license) — matches TriAevum's ContentHash64 / AzaharCityHash64.
constexpr u64 kCity0 = 0xc3a5c85c97cb3127ULL;
constexpr u64 kCity1 = 0xb492b66fbe98f273ULL;
constexpr u64 kCity2 = 0x9ae16a3b2f90404fULL;

inline u64 fetch64(const char *p) {
    u64 v;
    memcpy(&v, p, sizeof v);
    return v;
}
inline u32 fetch32(const char *p) {
    u32 v;
    memcpy(&v, p, sizeof v);
    return v;
}
inline u64 rotr(u64 v, int s) { return s == 0 ? v : (v >> s) | (v << (64 - s)); }
inline u64 shift_mix(u64 v) { return v ^ (v >> 47); }
inline u64 bswap64(u64 v) { return __builtin_bswap64(v); }
inline u64 hash_len16(u64 u, u64 v, u64 mul) {
    u64 a = (u ^ v) * mul;
    a ^= (a >> 47);
    u64 b = (v ^ a) * mul;
    b ^= (b >> 47);
    return b * mul;
}
inline u64 hash_len16(u64 u, u64 v) { return hash_len16(u, v, 0x9ddfea08eb382d69ULL); }

inline std::pair<u64, u64> weak_hash32(u64 w, u64 x, u64 y, u64 z, u64 a, u64 b) {
    a += w;
    b = rotr(b + a + z, 21);
    u64 c = a;
    a += x + y;
    b += rotr(a, 44);
    return {a + z, b + c};
}
inline std::pair<u64, u64> weak_hash32(const char *s, u64 a, u64 b) {
    return weak_hash32(fetch64(s), fetch64(s + 8), fetch64(s + 16), fetch64(s + 24), a, b);
}

u64 city_hash64(const char *s, size_t len) {
    if (len <= 16) {
        if (len >= 8) {
            u64 mul = kCity2 + len * 2;
            u64 a = fetch64(s) + kCity2;
            u64 b = fetch64(s + len - 8);
            u64 c = rotr(b, 37) * mul + a;
            u64 d = (rotr(a, 25) + b) * mul;
            return hash_len16(c, d, mul);
        }
        if (len >= 4) {
            u64 mul = kCity2 + len * 2;
            u64 a = fetch32(s);
            return hash_len16(len + (a << 3), fetch32(s + len - 4), mul);
        }
        if (len > 0) {
            u8 a = (u8)s[0], b = (u8)s[len >> 1], c = (u8)s[len - 1];
            u32 y = (u32)a + ((u32)b << 8);
            u32 z = (u32)len + ((u32)c << 2);
            return shift_mix(y * kCity2 ^ z * kCity0) * kCity2;
        }
        return kCity2;
    }
    if (len <= 32) {
        u64 mul = kCity2 + len * 2;
        u64 a = fetch64(s) * kCity1;
        u64 b = fetch64(s + 8);
        u64 c = fetch64(s + len - 8) * mul;
        u64 d = fetch64(s + len - 16) * kCity2;
        return hash_len16(rotr(a + b, 43) + rotr(c, 30) + d, a + rotr(b + kCity2, 18) + c, mul);
    }
    if (len <= 64) {
        u64 mul = kCity2 + len * 2;
        u64 a = fetch64(s) * kCity2;
        u64 b = fetch64(s + 8);
        u64 c = fetch64(s + len - 24);
        u64 d = fetch64(s + len - 32);
        u64 e = fetch64(s + 16) * kCity2;
        u64 f = fetch64(s + 24) * 9;
        u64 g = fetch64(s + len - 8);
        u64 h = fetch64(s + len - 16) * mul;
        u64 u = rotr(a + g, 43) + (rotr(b, 30) + c) * 9;
        u64 v = ((a + g) ^ d) + f + 1;
        u64 w = bswap64((u + v) * mul) + h;
        u64 x = rotr(e + f, 42) + c;
        u64 y = (bswap64((v + w) * mul) + g) * mul;
        u64 z = e + f + c;
        a = bswap64((x + z) * mul + y) + b;
        b = shift_mix((z + a) * mul + d + h) * mul;
        return b + x;
    }
    u64 x = fetch64(s + len - 40);
    u64 y = fetch64(s + len - 16) + fetch64(s + len - 56);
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

struct GrassRule {
    u64 rgba8_hash;
    u32 w, h;
    int channel;  // 0 = Green, 1 = Luminance
    float input_black, input_white;
    bool invert;
    float exponent;
    float max_slope_deg;
    bool has_rect;
    float rect[4];
};

// Official TriAevum OoT3D grass rules from triaevum_product_graphics.inc
static const GrassRule kOot3dGrassRules[] = {
    {0xbe15aff93dfdcd88ULL, 256u, 256u, 0, 0.0f, 0.252000004f, false, 8.0f, 65.0f, false, {0.0f, 0.0f, 1.0f, 1.0f}},
    {0x2321986eb9820c29ULL, 128u, 128u, 0, 0.759000003f, 0.836000025f, true, 1.0f, 48.0f, false, {0.0f, 0.0f, 1.0f, 1.0f}},
    {0x4b8941fd174516b0ULL, 256u, 256u, 0, 0.0f, 0.572000027f, false, 8.0f, 48.0f, false, {0.0f, 0.0f, 1.0f, 1.0f}},
    {0x0a29e93a3b0742b3ULL, 256u, 256u, 0, 0.483999997f, 0.485000014f, true, 8.0f, 48.0f, false, {0.0f, 0.0f, 1.0f, 1.0f}},
    {0xbd769b9ce136d73aULL, 256u, 128u, 0, 0.497999996f, 0.499000013f, true, 8.0f, 48.0f, false, {0.0f, 0.0f, 1.0f, 1.0f}},
    {0xd13528cd4896c851ULL, 128u, 128u, 0, 0.503000021f, 0.504000008f, true, 8.0f, 48.0f, false, {0.0f, 0.0f, 1.0f, 1.0f}},
    {0x98d219f9acce7e31ULL, 256u, 256u, 0, 0.349999994f, 0.458999991f, false, 1.0f, 48.0f, false, {0.0f, 0.0f, 1.0f, 1.0f}},
    {0xcc0f3ad3756aa28bULL, 256u, 256u, 0, 0.460000008f, 0.639999986f, true, 0.050000001f, 48.0f, false, {0.0f, 0.0f, 1.0f, 1.0f}},
    {0x7a41e65008d2ea50ULL, 256u, 256u, 1, 0.639999986f, 0.842000008f, true, 8.0f, 48.0f, false, {0.0f, 0.0f, 1.0f, 1.0f}},
    {0xabc341818083dec7ULL, 256u, 256u, 1, 0.588000000f, 0.819999993f, true, 8.0f, 48.0f, false, {0.0f, 0.0f, 1.0f, 1.0f}},
    {0xa580b32083237f97ULL, 256u, 256u, 1, 0.583000004f, 0.660000026f, true, 2.02999997f, 48.0f, false, {0.0f, 0.0f, 1.0f, 1.0f}},
    {0x887ffba709e21b96ULL, 256u, 256u, 0, 0.500999987f, 0.611999989f, false, 3.63000011f, 48.0f, false, {0.0f, 0.0f, 1.0f, 1.0f}},
    {0xfa7cfd29f3dcdabaULL, 256u, 128u, 0, 0.653999984f, 0.935999990f, true, 0.050000001f, 48.0f, false, {0.0f, 0.0f, 1.0f, 1.0f}},
    {0xc62b9d278e8bd285ULL, 128u, 256u, 0, 0.501999974f, 0.614000022f, false, 8.0f, 48.0f, false, {0.0f, 0.0f, 1.0f, 1.0f}},
    {0xa35e3fe6f83ca9c2ULL, 128u, 256u, 0, 0.823000014f, 0.824000001f, true, 0.050000001f, 48.0f, false, {0.0f, 0.0f, 1.0f, 1.0f}},
    {0xd19ab95b18fb3495ULL, 128u, 128u, 0, 0.437999994f, 0.439000010f, false, 3.66000009f, 48.0f, false, {0.0f, 0.0f, 1.0f, 1.0f}},
    {0xa475bf5c5bbd4ff8ULL, 128u, 128u, 0, 0.735000014f, 0.833000004f, true, 8.0f, 48.0f, false, {0.0f, 0.0f, 1.0f, 1.0f}},
    {0x4e80b26cfb20ea87ULL, 128u, 128u, 0, 0.455000013f, 1.0f, true, 0.050000001f, 48.0f, false, {0.0f, 0.0f, 1.0f, 1.0f}},
    {0x72471d7a6540e0ccULL, 256u, 256u, 1, 0.573000014f, 0.625999987f, true, 0.050000001f, 48.0f, false, {0.0f, 0.0f, 1.0f, 1.0f}},
    {0xc09d75caf61cc19cULL, 256u, 256u, 1, 0.654999971f, 0.656000018f, true, 8.0f, 48.0f, false, {0.0f, 0.0f, 1.0f, 1.0f}},
    {0x62d5ae1053b31e2eULL, 256u, 256u, 0, 0.859000027f, 0.860000014f, true, 8.0f, 48.0f, false, {0.0f, 0.0f, 1.0f, 1.0f}},
    {0x7e5075b79d5c5dcdULL, 256u, 256u, 0, 0.527000010f, 0.556999981f, false, 8.0f, 48.0f, false, {0.0f, 0.0f, 1.0f, 1.0f}},
    {0x86f3d2415641fc84ULL, 256u, 128u, 0, 0.0f, 0.587999999f, false, 8.0f, 48.0f, false, {0.0f, 0.0f, 1.0f, 1.0f}},
    {0x14dd64ec10e5bbd6ULL, 256u, 128u, 1, 0.647000015f, 0.800000012f, true, 2.03999996f, 48.0f, true, {0.5f, 0.0f, 1.0f, 0.5f}},
    {0x8bbe4b35b0af27a9ULL, 256u, 256u, 0, 0.354999989f, 0.467000008f, true, 8.0f, 48.0f, false, {0.0f, 0.0f, 1.0f, 1.0f}},
    {0xaef1174a679fc132ULL, 256u, 128u, 0, 0.773999989f, 0.774999976f, true, 2.38000011f, 48.0f, true, {0.5f, 0.0f, 1.0f, 1.0f}},
    {0xfa446d8abcaa5ce1ULL, 256u, 256u, 1, 0.629999995f, 0.630999982f, true, 8.0f, 48.0f, true, {0.0f, 0.0f, 0.75f, 0.5f}},
};

float eval_mask_level(float sample, const GrassRule &r) {
    float span = std::max(r.input_white - r.input_black, 1e-5f);
    float t = std::clamp((sample - r.input_black) / span, 0.0f, 1.0f);
    if (r.invert) t = 1.0f - t;
    if (r.exponent != 1.0f && t > 0.0f && t < 1.0f) t = std::pow(t, r.exponent);
    return std::clamp(t, 0.0f, 1.0f);
}

const GrassRule *find_rule(u64 h, u32 w, u32 h_px) {
    for (const auto &r : kOot3dGrassRules)
        if (r.rgba8_hash == h && r.w == w && r.h == h_px) return &r;
    return nullptr;
}

inline u32 hash32(u32 x) {
    x ^= x >> 16;
    x *= 0x7feb352dU;
    x ^= x >> 15;
    x *= 0x846ca68bU;
    x ^= x >> 16;
    return x;
}

inline u64 fnv1a_64(const u8 *p, size_t n) {
    u64 h = 1469598103934665603ULL;
    for (size_t i = 0; i < n; i++) {
        h ^= p[i];
        h *= 1099511628211ULL;
    }
    return h;
}

}  // namespace

struct GrassTexData {
    u32 w = 0, h = 0;
    std::vector<u8> mask;   // 0..255 placement probability (row 0 = t=0 bottom-up)
    std::vector<u32> rgba;  // bottom-up RGBA8
};

static std::unordered_map<u64, std::shared_ptr<GrassTexData>> g_tex_rule_cache;

const GrassTexData *match_grass_texture(const TexEntry *e) {
    if (!e || e->w < 16 || e->h < 16) return nullptr;
    auto it = g_tex_rule_cache.find(e->hash);
    if (it != g_tex_rule_cache.end()) return it->second.get();

    const u32 w = e->w, h = e->h;
    const GrassRule *rule = nullptr;
    // TriAevum's ResolveNativeTextureBaseLevelContentHash computes FNV-1a 64-bit on raw mip-0 PICA bytes.
    const u32 mip0_bytes = texture_level_bytes(w, h, e->fmt);
    const u8 *raw_mip0 = pptr(e->addr);
    u64 h_raw = 0;
    if (raw_mip0 && mip0_bytes > 0 && pptr(e->addr + mip0_bytes - 1)) {
        h_raw = fnv1a_64(raw_mip0, mip0_bytes);
        rule = find_rule(h_raw, w, h);
    }

    // Ensure CPU RGBA8 pixels exist (even when native ETC2/16-bit upload was used).
    if (e->lv.empty() || e->lv[0].data.empty()) {
        if (!texture_decode_entry(e) || e->lv.empty() || e->lv[0].data.empty()) {
            g_tex_rule_cache.emplace(e->hash, nullptr);
            return nullptr;
        }
    }
    const u32 *px = e->lv[0].data.data();
    if (!rule) {
        const u64 h_bottom_up = city_hash64(reinterpret_cast<const char *>(px), (size_t)w * h * 4);
        rule = find_rule(h_bottom_up, w, h);
    }
    if (!rule) {
        std::vector<u32> flipped((size_t)w * h);
        for (u32 y = 0; y < h; y++) memcpy(&flipped[(size_t)y * w], &px[(size_t)(h - 1 - y) * w], (size_t)w * 4);
        const u64 h_top_down = city_hash64(reinterpret_cast<const char *>(flipped.data()), (size_t)w * h * 4);
        rule = find_rule(h_top_down, w, h);
    }
    if (rule) {
        LOG("grass_mod: matched %ux%u raw=%016llx rule=%016llx\n", w, h,
            (unsigned long long)h_raw, (unsigned long long)rule->rgba8_hash);
    } else {
        static u32 logged = 0;
        if (logged < 24 && (w == 128 || w == 256) && (h == 128 || h == 256)) {
            logged++;
            LOG("grass_mod: miss %ux%u fmt=%u raw=%016llx\n", w, h, e->fmt, (unsigned long long)h_raw);
        }
    }
    if (!rule) {
        g_tex_rule_cache.emplace(e->hash, nullptr);
        return nullptr;
    }

    auto data = std::make_shared<GrassTexData>();
    data->w = w;
    data->h = h;
    data->rgba.assign(px, px + (size_t)w * h);
    data->mask.resize((size_t)w * h);
    for (u32 y = 0; y < h; y++) {
        const float v = (y + 0.5f) / (float)h;
        for (u32 x = 0; x < w; x++) {
            const float u = (x + 0.5f) / (float)w;
            if (rule->has_rect) {
                if (u < rule->rect[0] || u > rule->rect[2] || v < rule->rect[1] || v > rule->rect[3]) {
                    data->mask[(size_t)y * w + x] = 0;
                    continue;
                }
            }
            const u32 c = px[(size_t)y * w + x];
            const float r = (c & 255u) / 255.0f;
            const float g = ((c >> 8) & 255u) / 255.0f;
            const float b = ((c >> 16) & 255u) / 255.0f;
            const float val = rule->channel == 1 ? (0.2126f * r + 0.7152f * g + 0.0722f * b) : g;
            const float prob = eval_mask_level(val, *rule);
            data->mask[(size_t)y * w + x] = (u8)std::clamp((int)(prob * 255.0f + 0.5f), 0, 255);
        }
    }
    const GrassTexData *ptr = data.get();
    g_tex_rule_cache.emplace(e->hash, std::move(data));
    return ptr;
}

void extract_grass_instances(const MBatch &mb, const MSeg &seg, const GrassTexData &gtex,
                             int quality_level, std::vector<GrassInstance> &out, size_t max_total) {
    if (quality_level <= 0 || out.size() >= max_total || mb.cverts.empty()) return;
    const u32 end = seg.first + seg.count;
    if (end > mb.idx.size()) return;

    const float density_mult = quality_level == 1 ? 0.35f : quality_level == 2 ? 0.85f : 1.65f;
    const int cap_per_tri = quality_level == 1 ? 16 : quality_level == 2 ? 48 : 96;

    for (u32 ii = seg.first; ii + 2 < end && out.size() < max_total; ii += 3) {
        const u32 ri0 = mb.idx[ii], ri1 = mb.idx[ii + 1], ri2 = mb.idx[ii + 2];
        // CPU-shaded vertices in mb.cverts have bit 31 (0x80000000) set in mb.idx.
        if ((ri0 & ri1 & ri2 & 0x80000000u) == 0u) continue;
        const u32 i0 = ri0 & 0x7fffffffu, i1 = ri1 & 0x7fffffffu, i2 = ri2 & 0x7fffffffu;
        if (i0 >= mb.cverts.size() || i1 >= mb.cverts.size() || i2 >= mb.cverts.size()) continue;
        const OutVertex &v0 = mb.cverts[i0];
        const OutVertex &v1 = mb.cverts[i1];
        const OutVertex &v2 = mb.cverts[i2];

        const float w0 = v0.pos[3], w1 = v1.pos[3], w2 = v2.pos[3];
        // Only skip if ALL 3 vertices are behind the camera; triangles partially behind camera
        // still have visible ground near Link!
        if (w0 <= 1.0f && w1 <= 1.0f && w2 <= 1.0f) continue;
        const float min_w = std::min({w0 > 1.0f ? w0 : 1100.0f, w1 > 1.0f ? w1 : 1100.0f, w2 > 1.0f ? w2 : 1100.0f});
        if (min_w > 1100.0f) continue;

        int n_samples = cap_per_tri;
        if (w0 > 1.0f && w1 > 1.0f && w2 > 1.0f) {
            const float x0 = v0.pos[0] / w0, x1 = v1.pos[0] / w1, x2 = v2.pos[0] / w2;
            const float y0 = v0.pos[1] / w0, y1 = v1.pos[1] / w1, y2 = v2.pos[1] / w2;
            if ((x0 < -1.25f && x1 < -1.25f && x2 < -1.25f) || (x0 > 1.25f && x1 > 1.25f && x2 > 1.25f)) continue;
            if ((y0 < -1.25f && y1 < -1.25f && y2 < -1.25f) || (y0 > 1.25f && y1 > 1.25f && y2 > 1.25f)) continue;
            const float area = std::abs((x1 - x0) * (y2 - y0) - (x2 - x0) * (y1 - y0)) * 0.5f;
            n_samples = (int)(area * 2400.0f * density_mult);
            n_samples = std::clamp(n_samples, quality_level == 1 ? 1 : 3, cap_per_tri);
        }
        if (min_w > 600.0f) n_samples = std::max(1, n_samples / 2);

        for (int s = 0; s < n_samples && out.size() < max_total; s++) {
            // Quasi-random 2D Halton/R2 barycentric sampling across the entire triangle
            float r1 = std::fmod((float)(s + 1) * 0.7548776662f, 1.0f);
            float r2 = std::fmod((float)(s + 1) * 0.5698402910f, 1.0f);
            if (r1 + r2 > 1.0f) {
                r1 = 1.0f - r1;
                r2 = 1.0f - r2;
            }
            const float b0 = 1.0f - r1 - r2, b1 = r1, b2 = r2;

            const float px = b0 * v0.pos[0] + b1 * v1.pos[0] + b2 * v2.pos[0];
            const float py = b0 * v0.pos[1] + b1 * v1.pos[1] + b2 * v2.pos[1];
            const float pz = b0 * v0.pos[2] + b1 * v1.pos[2] + b2 * v2.pos[2];
            const float pw = b0 * w0 + b1 * w1 + b2 * w2;
            if (pw <= 1.0f) continue;
            // Strict per-tuft FOV frustum culling: only render grass inside Link/camera's view
            if (std::abs(px) > pw * 1.02f || std::abs(py) > pw * 1.02f) continue;

            const float u = b0 * v0.tc0[0] + b1 * v1.tc0[0] + b2 * v2.tc0[0];
            const float v = b0 * v0.tc0[1] + b1 * v1.tc0[1] + b2 * v2.tc0[1];
            const float fu = u - std::floor(u);
            const float fv = v - std::floor(v);
            const u32 tx = std::min(gtex.w - 1, (u32)(fu * gtex.w));
            const u32 ty = std::min(gtex.h - 1, (u32)(fv * gtex.h));

            // Filter out dirt paths / stone / wood: both texel AND vertex color must be greenish
            const u32 tc = gtex.rgba[(size_t)ty * gtex.w + tx];
            const float tr = (tc & 255u) / 255.0f;
            const float tg = ((tc >> 8) & 255u) / 255.0f;
            const float tb = ((tc >> 16) & 255u) / 255.0f;
            if (tg <= tr * 1.04f || tg <= tb * 1.08f) continue;

            const float lr = b0 * v0.color[0] + b1 * v1.color[0] + b2 * v2.color[0];
            const float lg = b0 * v0.color[1] + b1 * v1.color[1] + b2 * v2.color[1];
            const float lb = b0 * v0.color[2] + b1 * v1.color[2] + b2 * v2.color[2];
            if (lg < lr * 0.96f) continue;

            const u8 prob = gtex.mask[(size_t)ty * gtex.w + tx];
            if (prob < 32) continue;

            // World-locked deterministic hash from quantized UV
            const u32 qu = (u32)(s32)std::floor(u * 64.0f + (float)s * 17.0f);
            const u32 qv = (u32)(s32)std::floor(v * 64.0f + (float)s * 31.0f);
            const u32 h = hash32(qu * 73856093u ^ qv * 19349663u ^ (u32)s * 83492791u);

            // Match local terrain color closely (70% terrain + 30% TriAevum lush green)
            const float rr = (tr * 0.65f + 0.055f * 0.35f) * 0.72f * lr;
            const float rg = (tg * 0.65f + 0.240f * 0.35f) * 0.76f * lg;
            const float rb = (tb * 0.65f + 0.035f * 0.35f) * 0.70f * lb;
            const float tip_r = (tr * 0.70f + 0.340f * 0.30f) * 1.25f * lr;
            const float tip_g = (tg * 0.70f + 0.720f * 0.30f) * 1.32f * lg;
            const float tip_b = (tb * 0.70f + 0.120f * 0.30f) * 1.15f * lb;

            const float h_var = 0.72f + 0.56f * (((h >> 8) & 255u) / 255.0f);
            const float dist_fade = 1.0f - std::clamp((pw - 750.0f) / 350.0f, 0.0f, 1.0f);
            const float height_clip = 10.0f * h_var * dist_fade;
            const float width_clip = 0.38f * dist_fade;
            if (height_clip <= 0.4f) continue;

            GrassInstance inst{};
            inst.pos[0] = px;
            inst.pos[1] = py;
            inst.pos[2] = pz;
            inst.pos[3] = pw;
            inst.color[0] = std::clamp(rr, 0.0f, 1.0f);
            inst.color[1] = std::clamp(rg, 0.0f, 1.0f);
            inst.color[2] = std::clamp(rb, 0.0f, 1.0f);
            inst.color[3] = height_clip;
            inst.info[0] = ((h >> 16) & 1023u) * (6.2831853f / 1024.0f);
            inst.info[1] = width_clip;
            inst.info[2] = ((((h >> 26) & 63u) / 63.0f) - 0.5f) * 2.0f;
            inst.info[3] = pw;
            inst.tip[0] = std::clamp(tip_r, 0.0f, 1.0f);
            inst.tip[1] = std::clamp(tip_g, 0.0f, 1.0f);
            inst.tip[2] = std::clamp(tip_b, 0.0f, 1.0f);
            inst.tip[3] = 1.0f;
            out.push_back(inst);
        }
    }
}

inline u64 fnv1a_64(const u8 *p, size_t n) {
    u64 h = 1469598103934665603ULL;
    for (size_t i = 0; i < n; i++) {
        h ^= p[i];
        h *= 1099511628211ULL;
    }
    return h;
}

}  // namespace gpu
