// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x7fe590 Owner7fe590::Function7fe590
// CI hash: 0x7fe590 ?Function7fe590@Owner7fe590@@QEBA_NXZ
#include "Owner7fe590.h"

// Tells whether one of its objects is missing or the flags say so.
bool Owner7fe590::Function7fe590() const
{
    if (!unk60) {
        return true;
    }
    if (First()) {
        if (!unkA8 && !unkA0) {
            return true;
        }
        if (Second()) {
            return true;
        }
    }
    return false;
}
