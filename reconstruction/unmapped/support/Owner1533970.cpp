// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1533970 Owner1533970::Function1533970
// CI hash: 0x1533970 ?Function1533970@Owner1533970@@QEAAXXZ
#include "Owner1533970.h"

// Notes the only item of its table when it is of one of two kinds.
void Owner1533970::Function1533970()
{
    if (unk160 == 1) {
        Item1533970* const item = unk150[0];
        if (item->unk18 >= 3 && item->unk18 <= 4) {
            unk190 = item;
            return;
        }
    }
    unk190 = nullptr;
}
