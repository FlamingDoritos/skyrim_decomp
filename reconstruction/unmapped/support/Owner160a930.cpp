// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x160a930 Owner160a930::Function160a930
// CI hash: 0x160a930 ?Function160a930@Owner160a930@@QEBA?AURect15e71a0@@AEBU2@@Z
#include "Owner160a930.h"

// Moves a rectangle by the offsets of every object that the pointer leads to.
// guess: these are the parents, so it goes from the space of the parent to that of the outermost one.
Rect15e71a0 Owner160a930::Function160a930(const Rect15e71a0& a_rect) const
{
    Rect15e71a0 rect = a_rect;
    for (const Owner160a930* parent = unk30; parent; parent = parent->unk30) {
        rect.Move(parent->unk0C, parent->unk10);
    }
    return rect;
}
