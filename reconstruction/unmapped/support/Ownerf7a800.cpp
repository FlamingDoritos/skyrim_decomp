// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xf7a800 Ownerf7a800::Functionf7a800
// CI hash: 0xf7a800 ?Functionf7a800@Ownerf7a800@@QEAAXM@Z
#include "Ownerf7a800.h"

// Sets the fixed value and lets go of the object that gave one before.
void Ownerf7a800::Functionf7a800(float a_value)
{
    unk30 = a_value;
    Objectf7a800* const object = unk20;
    if (object) {
        unk34 = kNonef7a800;
        unk20 = nullptr;
        object->Release();
    }
}
