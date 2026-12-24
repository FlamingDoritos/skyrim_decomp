// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x3ea4c0 Owner3ea4c0::Function3ea4c0
// CI hash: 0x3ea4c0 ?Function3ea4c0@Owner3ea4c0@@QEBA_NHI@Z
#include "Owner3ea4c0.h"

// Tells whether a bit of the row is set.
bool Owner3ea4c0::Function3ea4c0(std::int32_t a_row, std::uint32_t a_bit) const
{
    const std::uint32_t word = a_bit / 32;
    return (unk00[a_row][word] & (1 << (a_bit - word * 32))) > 0;
}
