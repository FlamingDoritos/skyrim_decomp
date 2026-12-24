// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x5288b0 Owner5288b0::Function5288b0
// CI hash: 0x5288b0 ?Function5288b0@Owner5288b0@@QEAAXPEAVObject5288b0@@@Z
#include "Owner5288b0.h"

// Changes the object of its part, with a reference to the new one.
void Owner5288b0::Function5288b0(Object5288b0* a_object)
{
    Part5288b0* const part = unk40;
    Object5288b0* const old = part->unk38;
    if (old == a_object) {
        return;
    }
    if (a_object) {
        // threads share the count, so it is raised atomically
        _InterlockedIncrement(&a_object->unk08);
    }
    part->unk38 = a_object;
    if (old) {
        old->Release();
    }
}
