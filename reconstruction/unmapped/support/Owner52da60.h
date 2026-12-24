// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Item52da60, Owner52da60: GUESS(low) STANDIN
// g_count320403c, unk00, unk1C, Function52da60, unk50, unk58, unk60, i: GUESS(low)
#pragma once

#include <cstdint>

extern std::uint32_t g_count320403c;

struct Item52da60
{
    std::uint8_t unk00[0x1C];  // 00
    std::uint32_t unk1C;  // 1C
};

class Owner52da60
{
public:
    void Function52da60();

    std::uint8_t unk00[0x50];  // 00
    Item52da60** unk50;  // 50
    std::uint8_t unk58[0x8];  // 58
    std::uint32_t unk60;  // 60
};
