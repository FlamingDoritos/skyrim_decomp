// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Item3cff50: GUESS(low) STANDIN
// unk00, unk1C, Function3cff50, a_left, a_right, result: GUESS(low)
#pragma once

#include <cstdint>

class Item3cff50
{
public:
    std::uint8_t unk00[0x1C];  // 00
    std::uint16_t unk1C;  // 1C
};

std::int32_t Function3cff50(const Item3cff50* a_left, const Item3cff50* a_right);
