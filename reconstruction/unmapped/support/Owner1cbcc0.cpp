// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1cbcc0 Owner1cbcc0::Function1cbcc0
// CI hash: 0x1cbcc0 ?Function1cbcc0@Owner1cbcc0@@QEBAPEAXI@Z
#include "Owner1cbcc0.h"

// Gives the item at the position of its list, counted from one.
void* Owner1cbcc0::Function1cbcc0(std::uint32_t a_index) const
{
    const Link1cbcc0* link = &unk440;
    if (!link->unk00) {
        return nullptr;
    }
    for (std::uint32_t i = 1; i < a_index; ++i) {
        link = link->unk08;
        if (!link) {
            return nullptr;
        }
    }
    return link->unk00;
}
