// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Paird42730, Ownerd42730: GUESS(low) STANDIN
// unk00, unk04, Functiond42730, a_index, a_value, unk7E0, unk800: GUESS(low)
#pragma once

#include <cstdint>

struct Paird42730
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};

class Ownerd42730
{
public:
    void Functiond42730(std::uint32_t a_index, const Paird42730& a_value);

    std::uint8_t unk00[0x7E0];  // 00
    Paird42730 unk7E0[4];  // 7E0
    std::uint32_t unk800;  // 800
};
