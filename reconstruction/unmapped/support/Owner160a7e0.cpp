// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x160a7e0 Owner160a7e0::Function160a7e0
// CI hash: 0x160a7e0 ?Function160a7e0@Owner160a7e0@@QEBA?AURect15e7210@@AEBU2@@Z
#include "Owner160a7e0.h"

// Moves a rectangle back by the offsets of every object that the pointer leads to.
// guess: these are the parents, so it goes from the space of the outermost one to that of the parent.
Rect15e7210 Owner160a7e0::Function160a7e0(const Rect15e7210& a_rect) const
{
    Rect15e7210 rect = a_rect;
    for (const Owner160a7e0* parent = unk30; parent; parent = parent->unk30) {
        rect.MoveBack(parent->unk0C, parent->unk10);
    }
    return rect;
}
