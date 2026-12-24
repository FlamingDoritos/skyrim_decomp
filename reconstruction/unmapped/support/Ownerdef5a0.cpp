// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xdef5a0 Ownerdef5a0::Functiondef5a0
// CI hash: 0xdef5a0 ?Functiondef5a0@Ownerdef5a0@@QEAAXAEAUColordef5a0@@@Z
#include "Ownerdef5a0.h"

// guess: multiplies the three parts of a colour by its opacity and makes it solid.
// guess: a member function, as its first argument is not used.
void Ownerdef5a0::Functiondef5a0(Colordef5a0& a_color)
{
    const float factor = a_color.unk0C;
    a_color.unk0C = 1.0F;
    a_color.unk00 *= factor;
    a_color.unk04 *= factor;
    a_color.unk08 *= factor;
}
