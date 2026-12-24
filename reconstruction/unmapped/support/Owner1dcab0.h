// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner1dcab0: GUESS(low) STANDIN
// Function1dcab0, a_bit, a_on, unk00, unk1A, mask: GUESS(low)
#pragma once

#include <cstdint>

class Owner1dcab0
{
public:
    void Function1dcab0(std::int32_t a_bit, bool a_on);

    std::uint8_t unk00[0x1A];  // 00
    std::uint16_t unk1A;  // 1A
};
