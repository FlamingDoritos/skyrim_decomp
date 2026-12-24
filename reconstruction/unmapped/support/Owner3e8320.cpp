// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x3e8320 Owner3e8320::Function3e8320
// CI hash: 0x3e8320 ?Function3e8320@Owner3e8320@@QEAAXI_N@Z
#include "Owner3e8320.h"

// Sets or clears one flag.
void Owner3e8320::Function3e8320(std::uint32_t a_bit, bool a_on)
{
    const std::uint32_t mask = 1 << a_bit;
    if (a_on) {
        unk428 |= mask;
    }
    else {
        unk428 &= ~mask;
    }
}
