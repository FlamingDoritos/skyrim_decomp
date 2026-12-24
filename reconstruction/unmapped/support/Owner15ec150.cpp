// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x15ec150 Owner15ec150::Function15ec150
// CI hash: 0x15ec150 ?Function15ec150@Owner15ec150@@QEAAXMM@Z
// 0x15ec200 Owner15ec150::Function15ec200
// CI hash: 0x15ec200 ?Function15ec200@Owner15ec150@@QEAAXM@Z
#include "Owner15ec150.h"

// Moves its box by the two amounts.
void Owner15ec150::Function15ec150(float a_first, float a_second)
{
    unk0C += a_first;
    unk14 += a_first;
    unk10 += a_second;
    unk18 += a_second;
}

// Moves the second pair of sides so that its centre is the given one.
void Owner15ec150::Function15ec200(float a_center)
{
    const float offset = a_center - (unk10 + unk18) * 0.5F;
    unk10 += offset;
    unk18 += offset;
}
