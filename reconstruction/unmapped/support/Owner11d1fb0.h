// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Part11d1fb0, Owner11d1fb0: GUESS(low) STANDIN
// unk00, unkA0, Function11d1fb0, unk118, unk11C, unk128, state: GUESS(low)
#pragma once

#include <cstdint>

class Part11d1fb0
{
public:
    std::uint8_t unk00[0xA0];  // 00
    std::uint32_t unkA0;  // A0
};

class Owner11d1fb0
{
public:
    bool Function11d1fb0() const;

    std::uint8_t unk00[0x118];  // 00
    std::uint32_t unk118;  // 118
    std::uint8_t unk11C[0xC];  // 11C
    Part11d1fb0* unk128;  // 128
};
