// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x437e90 Owner437e90::Function437e90
// CI hash: 0x437e90 ?Function437e90@Owner437e90@@QEAAPEAXII@Z
#include "Owner437e90.h"

// Asks its part for an entry; the higher numbers belong to a second table.
void* Owner437e90::Function437e90(std::uint32_t a_first, std::uint32_t a_index)
{
    if (a_index < kFirstEntries437e90) {
        return unk10->Function15a4eb0(a_first, a_index);
    }
    if (a_index < 255) {
        return unk10->Function15a5140(a_first, a_index - kFirstEntries437e90);
    }
    return nullptr;
}
