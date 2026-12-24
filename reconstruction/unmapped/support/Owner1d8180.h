// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner1d8180: GUESS(low) STANDIN
// Function1d8180, a_first, a_second, unk00, unk09, unk0A, unk10, item: GUESS(low)
#pragma once

#include <cstdint>

class Owner1d8180
{
public:
    void Function1d8180(std::uint32_t a_first, std::uint32_t a_second);

    std::uint8_t unk00[0x9];  // 00
    std::uint8_t unk09;  // 09
    std::uint8_t unk0A[0x6];  // 0A
    void** unk10;  // 10
};
