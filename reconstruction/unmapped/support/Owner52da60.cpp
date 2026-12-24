// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x52da60 Owner52da60::Function52da60
// CI hash: 0x52da60 ?Function52da60@Owner52da60@@QEAAXXZ
#include "Owner52da60.h"

// Sets the shared count and one value of every item to zero.
void Owner52da60::Function52da60()
{
    g_count320403c = 0;
    for (std::uint32_t i = 0; i < unk60; ++i) {
        unk50[i]->unk1C = 0;
    }
}
