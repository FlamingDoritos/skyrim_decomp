// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Iteme14940, Ownere14940: GUESS(low) STANDIN
// unk00, unk08, unk10, Functione14940, a_item, unk30, unk38: GUESS(low)
#pragma once

#include <cstdint>

struct Iteme14940
{
    std::uint8_t unk00[0x8];  // 00
    Iteme14940* unk08;  // 08
    Iteme14940* unk10;  // 10
};

class Ownere14940
{
public:
    void Functione14940(Iteme14940* a_item);

    std::uint8_t unk00[0x30];  // 00
    Iteme14940* unk30;  // 30
    Iteme14940* unk38;  // 38
};
