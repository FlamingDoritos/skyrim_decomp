// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner3b2b50: GUESS(low) STANDIN
// Function3b2b50, a_key, a_value, unk00, unk56, unk68, unk70, unk71, unk72: GUESS(low)
#pragma once

#include <cstdint>

class Owner3b2b50
{
public:
    void Function3b2b50(std::int32_t a_key, std::uint8_t a_value);

    std::uint8_t unk00[0x56];  // 00
    std::uint8_t unk56[18];  // 56
    std::uint8_t unk68[0x8];  // 68
    std::uint8_t unk70;  // 70
    std::uint8_t unk71;  // 71
    std::uint8_t unk72;  // 72
};
