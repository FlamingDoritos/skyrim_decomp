// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x15e7100 Owner15e7100::Function15e7100
// CI hash: 0x15e7100 ?Function15e7100@Owner15e7100@@QEBA?AURect15e7100@@XZ
#include "Owner15e7100.h"

// Gives its rectangle, moved so that it starts at zero.
Rect15e7100 Owner15e7100::Function15e7100() const
{
    Rect15e7100 rect = unk0C;
    rect.Move(-rect.unk00, -rect.unk04);
    return rect;
}
