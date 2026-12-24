// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Base1336e70, Part1336e70, Owner1336e70: GUESS(low) STANDIN
// unk00, unk358, unk360: GUESS(low)
#pragma once

#include "unmapped/support/Owner12ac6f0.h"

#include <cstdint>

class Base1336e70
{
public:
    ~Base1336e70();  // callee at 0x1281fb0

    std::uint8_t unk00[0x358];  // 00
};

class Part1336e70
{
public:
    ~Part1336e70();  // callee at 0x126ded0

    void* unk00;  // 00
};

class Owner1336e70 : public Base1336e70
{
public:
    ~Owner1336e70();

    Optional12ac6f0<std::uint8_t> unk358;  // 358
    Part1336e70 unk360;  // 360
};
