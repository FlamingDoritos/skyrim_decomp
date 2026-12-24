// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x57ae50 Owner57ae50::Function57ae50
// CI hash: 0x57ae50 ?Function57ae50@Owner57ae50@@QEAAXXZ
#include "Owner57ae50.h"

// Fills the buffer with the next bytes from the reader; at the end it holds a single zero.
void Owner57ae50::Function57ae50()
{
    const int count = unk10(unk28, reinterpret_cast<char*>(unk38), unk34);
    if (count == 0) {
        unk30 = 0;
        unkB8 = unk38;
        unkC0 = unk38 + 1;
        *unkB8 = 0;
    }
    else {
        unkB8 = unk38;
        unkC0 = unk38 + count;
    }
}
