// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xcfba40 Ownercfba40::Functioncfba40
// CI hash: 0xcfba40 ?Functioncfba40@Ownercfba40@@QEAAXPEAUItemcfba40@@@Z
#include "Ownercfba40.h"

// Puts the item at the end of its list.
void Ownercfba40::Functioncfba40(Itemcfba40* a_item)
{
    if (!unk558) {
        unk558 = a_item;
    }
    if (unk560) {
        unk560->unk10 = a_item;
    }
    unk560 = a_item;
    a_item->unk10 = nullptr;
}
