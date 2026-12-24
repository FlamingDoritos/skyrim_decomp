// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x3f1190 Owner3f1190::Function3f1190
// CI hash: 0x3f1190 ?Function3f1190@Owner3f1190@@QEAAXPEAUItem3f1190@@0@Z
#include "Owner3f1190.h"

// Puts the item into the list, in front of the other one.
void Owner3f1190::Function3f1190(Item3f1190* a_next, Item3f1190* a_item)
{
    if (a_next == unk00) {
        a_item->unk40 = unk00;
        unk00 = a_item;
        return;
    }
    Item3f1190* item = unk00;
    while (item) {
        Item3f1190* const next = item->unk40;
        if (next == a_next) {
            item->unk40 = a_item;
            a_item->unk40 = next;
            return;
        }
        item = next;
    }
}
