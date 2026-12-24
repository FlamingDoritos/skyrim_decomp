// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner4beac0: GUESS(low) STANDIN
// a_first, a_second, a_third, a_fourth, a_fifth, unk00, unk04, unk06, unk08, unk0C: GUESS(low)
#pragma once

#include <cstdint>

class Owner4beac0
{
public:
    Owner4beac0(std::uint32_t a_first, std::uint32_t a_second, std::uint32_t a_third, std::uint16_t a_fourth, std::uint16_t a_fifth);

    std::uint32_t unk00;  // 00
    std::uint16_t unk04;  // 04
    std::uint16_t unk06;  // 06
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};
