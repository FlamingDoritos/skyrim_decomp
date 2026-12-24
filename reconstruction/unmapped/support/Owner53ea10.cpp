// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x53ea10 Owner53ea10::Function53ea10
// CI hash: 0x53ea10 ?Function53ea10@Owner53ea10@@QEBAGXZ
#include "Owner53ea10.h"

// Turns a place in a square of five by five around the centre into one number.
std::uint16_t Owner53ea10::Function53ea10() const
{
    if (static_cast<std::uint32_t>(unk00 + 2) <= 4 && static_cast<std::uint32_t>(unk04 + 2) <= 4) {
        return static_cast<std::uint16_t>((unk04 + 2) * 5 + unk00 + 2);
    }
    return 0xFFFF;
}
