// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner74c310: GUESS(low) STANDIN
// Function74c310, unk00, unk90C, unk910, unkBE9_0, unkBE9_6, unkBE9_7, kLimit74c310: GUESS(low)
#pragma once

#include <cstdint>

constexpr float kLimit74c310 = 5.0F;

class Owner74c310
{
public:
    void Function74c310();

    std::uint8_t unk00[0x90C];  // 00
    float unk90C;  // 90C
    std::uint8_t unk910[0x2D9];  // 910
    std::uint8_t unkBE9_0 : 6;  // BE9
    std::uint8_t unkBE9_6 : 1;
    std::uint8_t unkBE9_7 : 1;  // BE9
};
