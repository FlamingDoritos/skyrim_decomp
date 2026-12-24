// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xd42730 Ownerd42730::Functiond42730
// CI hash: 0xd42730 ?Functiond42730@Ownerd42730@@QEAAXIAEBUPaird42730@@@Z
#include "Ownerd42730.h"

// Sets one of the four values and marks it as set.
void Ownerd42730::Functiond42730(std::uint32_t a_index, const Paird42730& a_value)
{
    if (a_index < 4) {
        unk800 |= 1 << a_index;
        unk7E0[a_index].unk00 = a_value.unk00;
        unk7E0[a_index].unk04 = a_value.unk04;
    }
}
