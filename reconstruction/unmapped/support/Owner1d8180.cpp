// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1d8180 Owner1d8180::Function1d8180
// CI hash: 0x1d8180 ?Function1d8180@Owner1d8180@@QEAAXII@Z
#include "Owner1d8180.h"

// Swaps two entries of its table.
void Owner1d8180::Function1d8180(std::uint32_t a_first, std::uint32_t a_second)
{
    if (a_first < unk09 && a_second < unk09) {
        void* const item = unk10[a_first];
        unk10[a_first] = unk10[a_second];
        unk10[a_second] = item;
    }
}
