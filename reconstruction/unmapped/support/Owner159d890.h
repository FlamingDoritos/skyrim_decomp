// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner159d890: GUESS(low) STANDIN
// g_value1a41400, g_value1a41404, Function159d890, a_count, unk00, unk170, unk174, unkBE0, difference: GUESS(low)
#pragma once

#include <cstdint>

extern const std::uint32_t g_value1a41400;
extern const std::uint32_t g_value1a41404;

class Owner159d890
{
public:
    void Function159d890(std::uint32_t a_count);

    std::uint8_t unk00[0x170];  // 00
    std::uint32_t unk170;  // 170
    std::uint8_t unk174[0xA6C];  // 174
    std::uint32_t unkBE0;  // BE0
};
