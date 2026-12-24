// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x24f780 Owner24f780::Function24f780
// CI hash: 0x24f780 ?Function24f780@Owner24f780@@QEAAXPEAVObject24f780@@@Z
#include "Owner24f780.h"

// Keeps the object and tells it so, when the flags ask for that.
void Owner24f780::Function24f780(Object24f780* a_object)
{
    unk30 = a_object;
    if (a_object && Flag() && !g_object219ded8->unkDA8) {
        a_object->Function30dc50(true);
    }
}
