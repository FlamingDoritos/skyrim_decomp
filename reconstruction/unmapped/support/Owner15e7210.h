// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Rect15e7210, Owner15e7210: GUESS(low) STANDIN
// a_left, a_top, a_right, a_bottom, unk00, unk04, unk08, unk0C, a_other, a_x, a_y, Function15e7210, a_rect, unk10, unk14, unk30, MoveBack, rect, parent: GUESS(low)
#pragma once

#include <cstdint>

struct Rect15e7210
{
    Rect15e7210(float a_left, float a_top, float a_right, float a_bottom) :
        unk00(a_left),
        unk04(a_top),
        unk08(a_right),
        unk0C(a_bottom)
    {
    }
    Rect15e7210(const Rect15e7210& a_other) :
        unk00(a_other.unk00),
        unk04(a_other.unk04),
        unk08(a_other.unk08),
        unk0C(a_other.unk0C)
    {
    }

    // Moves the rectangle back.
    void MoveBack(float a_x, float a_y)
    {
        unk00 -= a_x;
        unk08 -= a_x;
        unk04 -= a_y;
        unk0C -= a_y;
    }

    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

class Owner15e7210
{
public:
    Rect15e7210 Function15e7210(const Rect15e7210& a_rect) const;

    std::uint8_t unk00[0xC];  // 00
    float unk0C;  // 0C
    float unk10;  // 10
    std::uint8_t unk14[0x1C];  // 14
    const Owner15e7210* unk30;  // 30
};
