// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Object2fffc0, Part2fffc0, Owner2fffc0: GUESS(low) STANDIN; one owner for both functions is a guess, they use the same offsets
// unk00, unk1A, unk1B, unkF4, unkF8, unk108, Function16c330, Function16c4d0, a_value, a_left, a_right, Function2fffc0, Function300080, unk40, unk48, unk70, AlmostEqual, over, base, distance: GUESS(low)
#pragma once

#include <cstdint>

struct Object2fffc0
{
    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t unk1A;  // 1A
    std::uint8_t unk1B[0xD9];  // 1B
    float unkF4;  // F4
    std::uint8_t unkF8[0x10];  // F8
    float unk108;  // 108
};

class Part2fffc0
{
public:
    void Function16c330(float a_value);  // callee at 0x16c330
    void Function16c4d0(float a_value);  // callee at 0x16c4d0

    std::uint32_t unk00;  // 00
};

class Owner2fffc0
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
    void Function2fffc0(float a_value);
    void Function300080(float a_value);

    std::uint8_t unk00[0x40];  // 00
    Object2fffc0* unk40;  // 40
    std::uint8_t unk48[0x28];  // 48
    Part2fffc0 unk70;  // 70
};
