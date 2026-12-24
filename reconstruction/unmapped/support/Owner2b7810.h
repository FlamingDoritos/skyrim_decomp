// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Cell2b7810, Owner2b7810: GUESS(low) STANDIN
// unk00, unk04, unk08, a_cell, unk18, unk1C, unk20, kCellShift2b7810: GUESS(low)
#pragma once

#include <cstdint>

constexpr std::int32_t kCellShift2b7810 = 12;

struct Cell2b7810
{
    std::int32_t unk00;  // 00
    std::int32_t unk04;  // 04
    bool unk08;  // 08
};

class Owner2b7810
{
public:
    Owner2b7810(const Cell2b7810& a_cell);

    std::int32_t unk00;  // 00
    std::int32_t unk04;  // 04
    std::uint8_t unk08[0x10];  // 08
    float unk18;  // 18
    float unk1C;  // 1C
    bool unk20;  // 20
};
