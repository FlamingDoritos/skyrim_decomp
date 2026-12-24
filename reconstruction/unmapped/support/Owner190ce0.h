// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Vector190ce0, Owner190ce0: GUESS(low) STANDIN
// unk00, unk04, unk08, g_vector2077640, Function190ce0, unk10, unk14, unk18: GUESS(low)
#pragma once

#include <cstdint>

struct Vector190ce0
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
};

extern Vector190ce0 g_vector2077640;

class Owner190ce0
{
public:
    bool Function190ce0() const;

    std::uint8_t unk00[0x10];  // 00
    float unk10;  // 10
    float unk14;  // 14
    float unk18;  // 18
};
