// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xf78300 Ownerf78300::Functionf78300
// CI hash: 0xf78300 ?Functionf78300@Ownerf78300@@QEAAXAEBUValuef78300@@@Z
#include "Ownerf78300.h"

// Sets the fixed value and lets go of the object that gave one before.
void Ownerf78300::Functionf78300(const Valuef78300& a_value)
{
    unk30 = a_value;
    Objectf78300* const object = unk20;
    if (object) {
        unk40 = kNonef78300;
        unk20 = nullptr;
        object->Release();
    }
}
