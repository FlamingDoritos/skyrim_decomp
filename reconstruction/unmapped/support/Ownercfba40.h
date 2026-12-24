// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Itemcfba40, Ownercfba40: GUESS(low) STANDIN
// unk00, unk10, Functioncfba40, a_item, unk558, unk560: GUESS(low)
#pragma once

#include <cstdint>

struct Itemcfba40
{
    std::uint8_t unk00[0x10];  // 00
    Itemcfba40* unk10;  // 10
};

class Ownercfba40
{
public:
    void Functioncfba40(Itemcfba40* a_item);

    std::uint8_t unk00[0x558];  // 00
    Itemcfba40* unk558;  // 558
    Itemcfba40* unk560;  // 560
};
