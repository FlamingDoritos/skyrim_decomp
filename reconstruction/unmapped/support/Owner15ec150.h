// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner15ec150: GUESS(low) STANDIN
// Function15ec150, a_first, a_second, Function15ec200, a_center, unk00, unk0C, unk10, unk14, unk18, offset: GUESS(low)
#pragma once

#include <cstdint>

class Owner15ec150
{
public:
    void Function15ec150(float a_first, float a_second);
    void Function15ec200(float a_center);

    std::uint8_t unk00[0xC];  // 00
    float unk0C;  // 0C
    float unk10;  // 10
    float unk14;  // 14
    float unk18;  // 18
};
