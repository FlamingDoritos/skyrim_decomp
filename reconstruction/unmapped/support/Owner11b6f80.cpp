// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x11b6f80 Owner11b6f80::Function11b6f80
// CI hash: 0x11b6f80 ?Function11b6f80@Owner11b6f80@@QEBA_NAEAUResult11b6f80@@@Z
#include "Owner11b6f80.h"

// guess: gives what a cast hit and where, if it hit something.
bool Owner11b6f80::Function11b6f80(Result11b6f80& a_result) const
{
    if (unk10 && unk28 != kNone11b6f80) {
        a_result.unk00 = unk10;
        a_result.unk08 = unk28;
        a_result.unk10 = unk00;
        a_result.unk14 = unk04;
        a_result.unk18 = unk08;
        return true;
    }
    return false;
}
