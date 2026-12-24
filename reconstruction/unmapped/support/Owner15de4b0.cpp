// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x15de4b0 Owner15de4b0::Function15de4b0
// CI hash: 0x15de4b0 ?Function15de4b0@Owner15de4b0@@QEAAXXZ
#include "Owner15de4b0.h"

// Fills the buffer with the next bytes from the reader; at the end it holds a single zero.
void Owner15de4b0::Function15de4b0()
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
