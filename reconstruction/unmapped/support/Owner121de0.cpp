// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x121de0 Owner121de0::Function121de0
// CI hash: 0x121de0 ?Function121de0@Owner121de0@@QEAA_K_K@Z
#include "Owner121de0.h"

// Gives the new size of the shared table: half as much again, but at least the given count.
// guess: a member function, as its first argument is not used.
std::uint64_t Owner121de0::Function121de0(std::uint64_t a_count)
{
    const std::uint64_t capacity = g_tableEnd369add8 - g_table369adc8;
    if (capacity > kMaxCount121de0 - capacity / 2) {
        return a_count;
    }
    const std::uint64_t larger = capacity + capacity / 2;
    if (larger < a_count) {
        return a_count;
    }
    return larger;
}
