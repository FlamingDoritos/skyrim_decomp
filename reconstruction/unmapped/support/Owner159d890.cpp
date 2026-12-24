// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x159d890 Owner159d890::Function159d890
// CI hash: 0x159d890 ?Function159d890@Owner159d890@@QEAAXI@Z
#include "Owner159d890.h"

// Sets its count when the two constants are the same, and raises it otherwise.
// guess: the source asks for the difference of the two, which the code works out, and not for equality.
void Owner159d890::Function159d890(std::uint32_t a_count)
{
    const std::uint32_t difference = g_value1a41404 - g_value1a41400;
    if (difference == 0) {
        unkBE0 = a_count;
        unk170 = a_count;
    }
    else {
        unkBE0 += a_count;
        unk170 = unkBE0;
    }
}
