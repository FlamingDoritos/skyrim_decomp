// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x26e750 Owner26e750::Function26e750
// CI hash: 0x26e750 ?Function26e750@Owner26e750@@QEAAXI_N@Z
#include "Owner26e750.h"

// Sets or clears one of the 25 flags.
void Owner26e750::Function26e750(std::uint32_t a_bit, bool a_on)
{
    if (a_bit < 25) {
        const std::uint32_t mask = 1 << a_bit;
        if (a_on) {
            unkE4 |= mask;
        }
        else {
            unkE4 &= ~mask;
        }
    }
}
