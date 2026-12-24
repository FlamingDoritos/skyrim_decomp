// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x31deb0 Owner31deb0::Function31deb0
// CI hash: 0x31deb0 ?Function31deb0@Owner31deb0@@QEAAXXZ
#include "Owner31deb0.h"

// guess: sets its text to the one of its part, or to the shared one.
void Owner31deb0::Function31deb0()
{
    if (unk5C & 1) {
        const char* text = g_text207e420;
        if (unk60 && unk60->unkC0) {
            text = unk60->unkC0;
        }
        unk88.Function32e050(text);
    }
}
