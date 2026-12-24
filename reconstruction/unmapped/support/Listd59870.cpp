// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xd59870 Listd59870::Functiond59870
// CI hash: 0xd59870 ?Functiond59870@Listd59870@@QEAAXAEAVPoold59870@@@Z
#include "Listd59870.h"

// Empties the list and gives its links to the pool.
void Listd59870::Functiond59870(Poold59870& a_pool)
{
    Linkd59870* link = unk08;
    while (link != this) {
        Linkd59870* const next = link->unk08;
        link->unk00 = a_pool.unk18;
        a_pool.unk18 = link;
        link = next;
    }
    unk00 = this;
    unk08 = this;
}
