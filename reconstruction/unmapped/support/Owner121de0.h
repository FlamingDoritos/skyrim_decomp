// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner121de0: GUESS(low) STANDIN
// g_table369adc8, g_tableEnd369add8, Function121de0, a_count, kMaxCount121de0, capacity, larger: GUESS(low)
#pragma once

#include <cstdint>

constexpr std::uint64_t kMaxCount121de0 = 0x1FFFFFFFFFFFFFFF;  // as many pointers as 64 bits can address

extern void** g_table369adc8;
extern void** g_tableEnd369add8;

class Owner121de0
{
public:
    std::uint64_t Function121de0(std::uint64_t a_count);
};
