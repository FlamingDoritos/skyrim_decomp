// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Adapted bodies: none
// 0xf521c0 Ownerf521c0::Functionf521c0
// CI hash: 0xf521c0 ?Functionf521c0@Ownerf521c0@@QEAA_NAEAUItemf521c0@@0M@Z
#include "Ownerf521c0.h"

// guess: shares a weight of one between two items; neither may be negative.
// guess: a member function, as its first argument is not used.
bool Ownerf521c0::Functionf521c0(Itemf521c0& a_first, Itemf521c0& a_second, float a_part)
{
    a_first.unk30 = a_part;
    if (a_part < 0.0F) {
        a_first.unk30 = 0.0F;
    }
    a_second.unk30 = 1.0F - a_part;
    if (1.0F - a_part < 0.0F) {
        a_second.unk30 = 0.0F;
    }
    return true;
}
