// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Itemf521c0, Ownerf521c0: GUESS(low) STANDIN
// unk00, unk30, Functionf521c0, a_first, a_second, a_part: GUESS(low)
#pragma once

#include <cstdint>

struct Itemf521c0
{
    std::uint8_t unk00[0x30];  // 00
    float unk30;  // 30
};

class Ownerf521c0
{
public:
    bool Functionf521c0(Itemf521c0& a_first, Itemf521c0& a_second, float a_part);
};
