// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Item635e00: GUESS(low) STANDIN
// unk00, unk104, unk108, Function635e00, a_left, a_right, left, right: GUESS(low)
#pragma once

#include <cstdint>

class Item635e00
{
public:
    std::uint8_t unk00[0x104];  // 00
    std::uint32_t unk104;  // 104
    std::uint32_t unk108;  // 108
};

std::int32_t Function635e00(const Item635e00* a_left, const Item635e00* a_right);
