// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Itemd2c850, Ownerd2c850: GUESS(low) STANDIN
// Functiond0be30, unk00, Functiond2c850, Functioncf69d0, unk08, i: GUESS(low)
#pragma once

#include <cstdint>

class Itemd2c850
{
public:
    void Functiond0be30();

    std::uint8_t unk00[0x20];  // 00
};

class Ownerd2c850
{
public:
    void Functiond2c850();
    void Functioncf69d0();

    Itemd2c850* unk00;  // 00
    Itemd2c850* unk08;  // 08
};
