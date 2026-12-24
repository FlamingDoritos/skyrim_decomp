// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner1a1e90: GUESS(low) STANDIN
// g_count2077750, g_count2077768, Function1a1e90, Function1a1ed0, unk00, unkC8, unkD0, count, i: GUESS(low)
#pragma once

#include <cstdint>

extern std::int32_t g_count2077750;
extern std::int32_t g_count2077768;

class Owner1a1e90
{
public:
    std::int32_t Function1a1e90() const;
    std::int32_t Function1a1ed0() const;

    std::uint8_t unk00[0xC8];  // 00
    void** unkC8;  // C8
    void** unkD0;  // D0
};
