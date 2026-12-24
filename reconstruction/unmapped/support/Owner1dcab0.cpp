// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1dcab0 Owner1dcab0::Function1dcab0
// CI hash: 0x1dcab0 ?Function1dcab0@Owner1dcab0@@QEAAXH_N@Z
#include "Owner1dcab0.h"

// Sets or clears one flag.
void Owner1dcab0::Function1dcab0(std::int32_t a_bit, bool a_on)
{
    if (a_bit < 0) {
        return;
    }
    const std::uint16_t mask = 1 << a_bit;
    if (a_on) {
        unk1A |= mask;
    }
    else {
        unk1A &= ~mask;
    }
}
