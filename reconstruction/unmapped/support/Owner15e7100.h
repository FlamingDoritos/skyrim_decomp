// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Rect15e7100, Owner15e7100: GUESS(low) STANDIN
// a_left, a_top, a_right, a_bottom, unk00, unk04, unk08, unk0C, a_other, a_x, a_y, Function15e7100, Move, rect: GUESS(low)
#pragma once

#include <cstdint>

struct Rect15e7100
{
    Rect15e7100(float a_left, float a_top, float a_right, float a_bottom) :
        unk00(a_left),
        unk04(a_top),
        unk08(a_right),
        unk0C(a_bottom)
    {
    }
    Rect15e7100(const Rect15e7100& a_other) :
        unk00(a_other.unk00),
        unk04(a_other.unk04),
        unk08(a_other.unk08),
        unk0C(a_other.unk0C)
    {
    }

    // Moves the rectangle.
    void Move(float a_x, float a_y)
    {
        unk00 += a_x;
        unk08 += a_x;
        unk04 += a_y;
        unk0C += a_y;
    }

    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

class Owner15e7100
{
public:
    Rect15e7100 Function15e7100() const;

    std::uint8_t unk00[0xC];  // 00
    Rect15e7100 unk0C;  // 0C
};
