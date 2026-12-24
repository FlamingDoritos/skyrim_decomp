// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x4beac0 Owner4beac0::Owner4beac0
// CI hash: 0x4beac0 ??0Owner4beac0@@QEAA@IIIGG@Z
#include "Owner4beac0.h"

// Keeps the values; the larger one of the last two comes first.
Owner4beac0::Owner4beac0(std::uint32_t a_first, std::uint32_t a_second, std::uint32_t a_third, std::uint16_t a_fourth, std::uint16_t a_fifth) :
    unk00(a_third),
    unk04(a_fourth),
    unk06(a_fifth),
    unk08(a_first),
    unk0C(a_second)
{
    if (a_fifth > a_fourth) {
        unk04 = a_fifth;
        unk06 = a_fourth;
    }
}
