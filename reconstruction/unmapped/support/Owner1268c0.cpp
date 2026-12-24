// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1268c0 Owner1268c0::Function1268c0
// CI hash: 0x1268c0 ?Function1268c0@Owner1268c0@@QEAAPEAV1@AEAPEAV1@@Z
#include "Owner1268c0.h"

// Adds itself at the end of a list.
Owner1268c0* Owner1268c0::Function1268c0(Owner1268c0*& a_first)
{
    if (!a_first) {
        a_first = this;
        return this;
    }
    Owner1268c0* last = a_first;
    while (last->unk30) {
        last = last->unk30;
    }
    last->unk30 = this;
    return this;
}
