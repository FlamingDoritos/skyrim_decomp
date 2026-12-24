// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1e9a40 Owner1e9a40::Function1e9a40
// CI hash: 0x1e9a40 ?Function1e9a40@Owner1e9a40@@QEAAXH@Z
#include "Owner1e9a40.h"

// Multiplies one value of every entry.
void Owner1e9a40::Function1e9a40(std::int32_t a_factor)
{
    for (std::uint32_t i = 0; i < unk18; ++i) {
        unk08[i].unk08 *= a_factor;
    }
}
