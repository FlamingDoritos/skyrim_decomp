// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x4a8e10 Owner4a8e10::Function4a8e10
// CI hash: 0x4a8e10 ?Function4a8e10@Owner4a8e10@@QEBA_NI@Z
// 0x4a8e50 Owner4a8e10::Function4a8e50
// CI hash: 0x4a8e50 ?Function4a8e50@Owner4a8e10@@QEBA_NI@Z
#include "Owner4a8e10.h"

// Tells whether the parameter with the index is of kind 22.
bool Owner4a8e10::Function4a8e10(std::uint32_t a_index) const
{
    const Info4a8e10& info = g_infos207ea90[unk00];
    return a_index < info.unk22 && info.unk28[a_index].unk08 == 22;
}

// Tells whether the parameter with the index is of kind 76.
bool Owner4a8e10::Function4a8e50(std::uint32_t a_index) const
{
    const Info4a8e10& info = g_infos207ea90[unk00];
    return a_index < info.unk22 && info.unk28[a_index].unk08 == 76;
}
