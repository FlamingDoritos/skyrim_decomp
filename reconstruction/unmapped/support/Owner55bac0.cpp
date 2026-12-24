// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x55bac0 Owner55bac0::Function55bac0
// CI hash: 0x55bac0 ?Function55bac0@Owner55bac0@@QEAAX_N@Z
#include "Owner55bac0.h"

// guess: shows or hides its object; the flag stands for hidden.
void Owner55bac0::Function55bac0(bool a_on)
{
    if (unk60 && unk60->unk30) {
        if (!a_on) {
            unk60->unk30->unkF4 |= 1;
        }
        else {
            unk60->unk30->unkF4 &= ~1;
        }
    }
}
