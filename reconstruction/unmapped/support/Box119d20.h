// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Point119d20, Box119d20: GUESS(low) STANDIN
// a_first, a_second, unk00, unk04, Function119d20, Function119da0, Function11a3a0, a_center, Function11ade0, Function12c690, a_offset, Function12def0, a_amount, Function12e0f0, Function12e5d0, unk08, unk0C, offset, left, right, top, bottom: GUESS(low)
#pragma once

struct Point119d20
{
    Point119d20(float a_first, float a_second) :
        unk00(a_first),
        unk04(a_second)
    {
    }

    float unk00;  // 00
    float unk04;  // 04
};

// guess: the two sides of a box on each axis, the lower ones first.
struct Box119d20
{
    Box119d20& Function119d20(float a_first, float a_second);
    Box119d20& Function119da0(float a_first, float a_second);
    void Function11a3a0(float a_center);
    Point119d20 Function11ade0() const;
    Box119d20& Function12c690(const Point119d20& a_offset);
    Box119d20& Function12def0(float a_amount);
    void Function12e0f0(float a_center);
    void Function12e5d0();

    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};
