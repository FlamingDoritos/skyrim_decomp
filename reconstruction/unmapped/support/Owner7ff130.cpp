// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x7ff130 Owner7ff130::Function7ff130
// CI hash: 0x7ff130 ?Function7ff130@Owner7ff130@@QEBAPEAXXZ
#include "Owner7ff130.h"

// Gives the object of its source, or else the one of its part.
void* Owner7ff130::Function7ff130() const
{
    if (unk1B8) {
        return unk1B8->unk1F8;
    }
    if (unk170) {
        return unk170->Function14b780(unk1D4_28);
    }
    return nullptr;
}
