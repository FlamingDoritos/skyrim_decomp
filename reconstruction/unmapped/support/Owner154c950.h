// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Vector154c950, Shader154c950, Owner154c950: GUESS(low) STANDIN
// unk00, unk04, unk08, unk0C, unk50, g_shader20cff48, a_place, a_first, a_second, a_third, a_fourth, Function154c950, a_index, a_value, Put, to: GUESS(low)
#pragma once

#include <cstdint>

struct Vector154c950
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

struct Shader154c950
{
    std::uint8_t unk00[0x50];  // 00
    std::uint8_t unk50[1];  // 50, a table; its size is not known
};

extern Shader154c950* g_shader20cff48;

class Owner154c950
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
    void Function154c950(std::uint32_t a_index, const Vector154c950& a_value) const;

    std::uint8_t unk00[0x8];  // 00
    float* unk08;  // 08
};
