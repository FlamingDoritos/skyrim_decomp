// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x150ff60 Owner150ff60::Function150ff60
// CI hash: 0x150ff60 ?Function150ff60@Owner150ff60@@QEBAHXZ
#include "Owner150ff60.h"

// Counts the items of its table; the same one several times in a row counts once.
std::int32_t Owner150ff60::Function150ff60() const
{
    std::int32_t count = 0;
    const void* last = nullptr;
    for (std::uint32_t i = 0; i < unk240; ++i) {
        const void* const item = unk230[i];
        if (item && item != last) {
            ++count;
            last = item;
        }
    }
    return count;
}
