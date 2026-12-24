// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Item1533970, Owner1533970: GUESS(low) STANDIN
// unk00, unk18, Function1533970, unk150, unk158, unk160, unk164, unk190, item: GUESS(low)
#pragma once

#include <cstdint>

class Item1533970
{
public:
    std::uint8_t unk00[0x18];  // 00
    std::uint16_t unk18;  // 18
};

class Owner1533970
{
public:
    void Function1533970();

    std::uint8_t unk00[0x150];  // 00
    Item1533970** unk150;  // 150
    std::uint8_t unk158[0x8];  // 158
    std::uint32_t unk160;  // 160
    std::uint8_t unk164[0x2C];  // 164
    Item1533970* unk190;  // 190
};
