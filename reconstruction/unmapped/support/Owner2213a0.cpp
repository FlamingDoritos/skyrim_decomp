// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x2213a0 Owner2213a0::Function2213a0
// CI hash: 0x2213a0 ?Function2213a0@Owner2213a0@@QEBAHIPEBX@Z
#include "Owner2213a0.h"

// Gives the index of the last entry with the kind and the key, or -1.
std::int32_t Owner2213a0::Function2213a0(std::uint32_t a_kind, const void* a_key) const
{
    std::int32_t index = -1;
    for (std::uint32_t i = 0; i < unk22; ++i) {
        const Entry2213a0* entry = unk18[i];
        if (entry->unk00 == a_kind && entry->unk08 == a_key) {
            index = i;
        }
    }
    return index;
}
