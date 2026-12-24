// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x119d20 Box119d20::Function119d20
// CI hash: 0x119d20 ?Function119d20@Box119d20@@QEAAAEAU1@MM@Z
// 0x119da0 Box119d20::Function119da0
// CI hash: 0x119da0 ?Function119da0@Box119d20@@QEAAAEAU1@MM@Z
// 0x11a3a0 Box119d20::Function11a3a0
// CI hash: 0x11a3a0 ?Function11a3a0@Box119d20@@QEAAXM@Z
// 0x11ade0 Box119d20::Function11ade0
// CI hash: 0x11ade0 ?Function11ade0@Box119d20@@QEBA?AUPoint119d20@@XZ
// 0x12c690 Box119d20::Function12c690
// CI hash: 0x12c690 ?Function12c690@Box119d20@@QEAAAEAU1@AEBUPoint119d20@@@Z
// 0x12def0 Box119d20::Function12def0
// CI hash: 0x12def0 ?Function12def0@Box119d20@@QEAAAEAU1@M@Z
// 0x12e0f0 Box119d20::Function12e0f0
// CI hash: 0x12e0f0 ?Function12e0f0@Box119d20@@QEAAXM@Z
// 0x12e5d0 Box119d20::Function12e5d0
// CI hash: 0x12e5d0 ?Function12e5d0@Box119d20@@QEAAXXZ
#include "Box119d20.h"

// Moves the four sides out by the two amounts.
Box119d20& Box119d20::Function119d20(float a_first, float a_second)
{
    unk00 -= a_first;
    unk08 += a_first;
    unk04 -= a_second;
    unk0C += a_second;
    return *this;
}

// Moves the box by the two amounts.
Box119d20& Box119d20::Function119da0(float a_first, float a_second)
{
    unk00 += a_first;
    unk08 += a_first;
    unk04 += a_second;
    unk0C += a_second;
    return *this;
}

// Moves the second pair of sides so that its centre is the given one.
void Box119d20::Function11a3a0(float a_center)
{
    const float offset = a_center - (unk04 + unk0C) * 0.5F;
    unk04 += offset;
    unk0C += offset;
}

// Gives the centre.
Point119d20 Box119d20::Function11ade0() const
{
    return Point119d20((unk08 + unk00) * 0.5F, (unk0C + unk04) * 0.5F);
}

// Moves the box by the offset.
Box119d20& Box119d20::Function12c690(const Point119d20& a_offset)
{
    return Function119da0(a_offset.unk00, a_offset.unk04);
}

// Moves the four sides out by one amount.
Box119d20& Box119d20::Function12def0(float a_amount)
{
    unk00 -= a_amount;
    unk08 += a_amount;
    unk04 -= a_amount;
    unk0C += a_amount;
    return *this;
}

// Moves the first pair of sides so that its centre is the given one.
void Box119d20::Function12e0f0(float a_center)
{
    const float offset = a_center - (unk00 + unk08) * 0.5F;
    unk00 += offset;
    unk08 += offset;
}

// Puts each pair of sides in order.
void Box119d20::Function12e5d0()
{
    const float left = unk00;
    const float right = unk08;
    if (left > right) {
        unk00 = right;
        unk08 = left;
    }
    const float top = unk04;
    const float bottom = unk0C;
    if (top > bottom) {
        unk04 = bottom;
        unk0C = top;
    }
}
