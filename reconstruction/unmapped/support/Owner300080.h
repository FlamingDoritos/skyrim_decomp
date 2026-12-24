// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Object300080, Part300080, Owner300080: GUESS(low) STANDIN
// unk00, unk1A, unk1B, unk108, Function16c4d0, a_value, a_left, a_right, Function300080, unk40, unk48, unk70, AlmostEqual, over, base, distance: GUESS(low)
#pragma once

#include <cstdint>

struct Object300080
{
    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t unk1A;  // 1A
    std::uint8_t unk1B[0xED];  // 1B
    float unk108;  // 108
};

class Part300080
{
public:
    void Function16c4d0(float a_value);  // callee at 0x16c4d0

    std::uint32_t unk00;  // 00
};

class Owner300080
{
public:
    // Tells whether two values differ by less than a thousandth.
    static bool AlmostEqual(float a_left, float a_right)
    {
        if (a_left > a_right) {
            return a_left - a_right < 0.001f;
        }
        return a_right - a_left < 0.001f;
    }
    void Function300080(float a_value);

    std::uint8_t unk00[0x40];  // 00
    Object300080* unk40;  // 40
    std::uint8_t unk48[0x28];  // 48
    Part300080 unk70;  // 70
};
