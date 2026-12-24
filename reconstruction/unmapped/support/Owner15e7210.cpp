// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x15e7210 Owner15e7210::Function15e7210
// CI hash: 0x15e7210 ?Function15e7210@Owner15e7210@@QEBA?AURect15e7210@@AEBU2@@Z
#include "Owner15e7210.h"

// Moves a rectangle back by the offsets of every object that the pointer leads to.
// guess: these are the parents, so it goes from the space of the outermost one to that of the parent.
Rect15e7210 Owner15e7210::Function15e7210(const Rect15e7210& a_rect) const
{
    Rect15e7210 rect = a_rect;
    for (const Owner15e7210* parent = unk30; parent; parent = parent->unk30) {
        rect.MoveBack(parent->unk0C, parent->unk10);
    }
    return rect;
}
