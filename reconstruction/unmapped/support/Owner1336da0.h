// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Base1336da0, Owner1336da0: GUESS(low) STANDIN
// unk00, unk358: GUESS(low)
#pragma once

#include "unmapped/support/Owner12ac6f0.h"

#include <cstdint>

class Base1336da0
{
public:
    ~Base1336da0();  // callee at 0x1281fb0

    std::uint8_t unk00[0x358];  // 00
};

class Owner1336da0 : public Base1336da0
{
public:
    ~Owner1336da0();

    Optional12ac6f0<std::uint8_t> unk358;  // 358
};
