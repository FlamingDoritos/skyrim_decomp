// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Vector154c800, Shader154c800, Owner154c800: GUESS(low) STANDIN
// unk00, unk04, unk08, unk0C, unk40, g_shader20cff50, a_place, a_first, a_second, a_third, a_fourth, Function154c800, a_index, a_value, Put, to: GUESS(low)
#pragma once

#include <cstdint>

struct Vector154c800
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

struct Shader154c800
{
    std::uint8_t unk00[0x40];  // 00
    std::uint8_t unk40[1];  // 40, a table; its size is not known
};

extern Shader154c800* g_shader20cff50;

class Owner154c800
{
public:
    // Puts four numbers into the block.
    void Put(std::uint32_t a_place, float a_first, float a_second, float a_third, float a_fourth) const
    {
        float* const to = &unk08[a_place];
        to[0] = a_first;
        to[1] = a_second;
        to[2] = a_third;
        to[3] = a_fourth;
    }
    void Function154c800(std::uint32_t a_index, const Vector154c800& a_value) const;

    std::uint8_t unk00[0x8];  // 00
    float* unk08;  // 08
};
