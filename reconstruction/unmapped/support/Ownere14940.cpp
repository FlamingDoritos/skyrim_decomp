// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xe14940 Ownere14940::Functione14940
// CI hash: 0xe14940 ?Functione14940@Ownere14940@@QEAAXPEAUIteme14940@@@Z
#include "Ownere14940.h"

// Puts the item at the end of its list.
void Ownere14940::Functione14940(Iteme14940* a_item)
{
    if (unk38) {
        a_item->unk10 = unk38;
        unk38->unk08 = a_item;
        a_item->unk08 = nullptr;
        unk38 = a_item;
    }
    else {
        a_item->unk10 = nullptr;
        a_item->unk08 = nullptr;
        unk30 = a_item;
        unk38 = a_item;
    }
}
