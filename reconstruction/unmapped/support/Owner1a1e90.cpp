// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1a1e90 Owner1a1e90::Function1a1e90
// CI hash: 0x1a1e90 ?Function1a1e90@Owner1a1e90@@QEBAHXZ
// 0x1a1ed0 Owner1a1e90::Function1a1ed0
// CI hash: 0x1a1ed0 ?Function1a1ed0@Owner1a1e90@@QEBAHXZ
#include "Owner1a1e90.h"

// Counts the entries of its first table that are in use.
std::int32_t Owner1a1e90::Function1a1e90() const
{
    std::int32_t count = 0;
    for (std::int32_t i = 0; i < g_setting2077748.unk08_whole; ++i) {
        if (unkC8[i]) {
            ++count;
        }
    }
    return count;
}

// Counts the entries of its second table that are in use.
std::int32_t Owner1a1e90::Function1a1ed0() const
{
    std::int32_t count = 0;
    for (std::int32_t i = 0; i < g_setting2077760.unk08_whole; ++i) {
        if (unkD0[i]) {
            ++count;
        }
    }
    return count;
}
