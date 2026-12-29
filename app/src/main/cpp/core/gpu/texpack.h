// Citra/Azahar custom texture pack loader (tex1_<W>x<H>_<HASH>_<FMT>_mip0.png).
#pragma once
#include <cstdint>
#include <string>
#include <vector>

#include "gpu/pica.h"

namespace gpu {

// Scans `dir` for pack.json and tex1_*_mip0.png files. Safe to call from any thread.
void texpack_set_dir(const std::string &dir);
std::string texpack_dir();
uint64_t texpack_generation();

// Looks up a custom PNG replacement for `e`. Returns true and fills out_w, out_h, out_rgba (bottom-up RGBA8).
bool texpack_find(const TexEntry *e, u32 &out_w, u32 &out_h, std::vector<u32> &out_rgba);

}  // namespace gpu
