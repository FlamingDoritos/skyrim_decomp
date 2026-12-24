// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1bd7a0 Owner1bd7a0::Function1bd7a0
// CI hash: 0x1bd7a0 ?Function1bd7a0@Owner1bd7a0@@QEBAPEAXI@Z
#include "Owner1bd7a0.h"

// Gives the item at the index of its list.
void* Owner1bd7a0::Function1bd7a0(std::uint32_t a_index) const
{
    const Link1bd7a0* link = &unkD60;
    for (std::uint32_t i = 0; i < a_index; ++i) {
        link = link->unk08;
        if (!link || !link->unk00) {
            break;
        }
    }
    return link ? link->unk00 : nullptr;
}
