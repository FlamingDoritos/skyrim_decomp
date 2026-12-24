// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Part7fc1f0, Owner7fc1f0: GUESS(low) STANDIN
// a_left, a_right, unk00, unk134, unk1D4, Function7fc1f0, unk110, unk118, unk1A4, unk1A8, Larger7fc1f0, Smaller7fc1f0, Flag: GUESS(low)
#pragma once

#include <cstdint>

// Gives the larger number.
inline float Larger7fc1f0(float a_left, float a_right)
{
    return a_left > a_right ? a_left : a_right;
}

// Gives the smaller number.
inline float Smaller7fc1f0(float a_left, float a_right)
{
    return a_left < a_right ? a_left : a_right;
}

class Part7fc1f0
{
public:
    std::uint8_t unk00[0x134];  // 00
    float unk134;  // 134
};

class Owner7fc1f0
{
public:
    // Tells whether the flag with number 5 is set.
    bool Flag() const
    {
        return ((unk1D4 >> 5) & 1) != 0;
    }
    void Function7fc1f0();

    std::uint8_t unk00[0x110];  // 00
    Part7fc1f0* unk110;  // 110
    std::uint8_t unk118[0x8C];  // 118
    float unk1A4;  // 1A4
    std::uint8_t unk1A8[0x2C];  // 1A8
    std::uint32_t unk1D4;  // 1D4
};
