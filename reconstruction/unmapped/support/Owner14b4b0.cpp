// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x14b4b0 Owner14b4b0::Function14b4b0
// CI hash: 0x14b4b0 ?Function14b4b0@Owner14b4b0@@QEAAPEAX_NI@Z
#include "Owner14b4b0.h"

// Asks its part, or the one of its source, for an entry.
void* Owner14b4b0::Function14b4b0(bool a_other, std::uint32_t a_index)
{
    Part14b4b0* part = unkF8;
    if (a_other && unk108 && unk108->unk50) {
        part = unk108->unk50;
    }
    return part ? part->Function31e710(a_index) : nullptr;
}
