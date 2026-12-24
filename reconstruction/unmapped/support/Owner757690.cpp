// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x757690 Owner757690::Function757690
// CI hash: 0x757690 ?Function757690@Owner757690@@QEBAPEAXH@Z
#include "Owner757690.h"

// Gives the item at the index of its list.
void* Owner757690::Function757690(std::int32_t a_index) const
{
    const Link757690* link = &unk4B0;
    for (std::int32_t index = 0; link; ++index) {
        void* const item = link->unk00;
        if (!item) {
            break;
        }
        if (index == a_index) {
            return item;
        }
        link = link->unk08;
    }
    return nullptr;
}
