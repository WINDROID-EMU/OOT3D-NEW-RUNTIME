// TriAevum-compatible procedural 3D grass mod for the Vulkan backend.
#pragma once
#include <cstdint>
#include <vector>

#include "gpu/pica.h"

namespace gpu {

struct alignas(16) GrassInstance {
    float pos[4];    // clip-space root (x, y, z, w)
    float color[4];  // root RGB + blade height (clip-space scale)
    float info[4];   // phase, half-width (clip-space scale), tip_r_or_color_blend, w_dist
    float tip[4];    // tip RGB + lighting/toon flag
};
static_assert(sizeof(GrassInstance) == 64);

struct GrassTexData;

// Returns cached grass mask & color data if `e` matches a TriAevum OoT3D grass rule, else nullptr.
const GrassTexData *match_grass_texture(const TexEntry *e);

// Extracts 3D grass blade instances for a terrain draw segment, appending to `out` (up to `max_total`).
void extract_grass_instances(const MBatch &mb, const MSeg &seg, const GrassTexData &gtex,
                             int quality_level, std::vector<GrassInstance> &out, size_t max_total);

}  // namespace gpu
