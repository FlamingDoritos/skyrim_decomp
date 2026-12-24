// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xe91540 Ownere91540::Functione91540
// CI hash: 0xe91540 ?Functione91540@Ownere91540@@QEBAHAEBUIteme91540@@@Z
#include "Ownere91540.h"

// Gives the value for the number of the item; the entries lie in pages of 1024.
std::int32_t Ownere91540::Functione91540(const Iteme91540& a_item) const
{
    if (a_item.unk08 != kNonee91540) {
        return unk2B0[a_item.unk08 >> 10][a_item.unk08 & 0x3FF].unk00;
    }
    return -1;
}
