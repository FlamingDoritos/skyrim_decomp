// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x11d1fb0 Owner11d1fb0::Function11d1fb0
// CI hash: 0x11d1fb0 ?Function11d1fb0@Owner11d1fb0@@QEBA_NXZ
#include "Owner11d1fb0.h"

// Tells whether its part has something to do in the current state.
bool Owner11d1fb0::Function11d1fb0() const
{
    const std::uint32_t state = unk118;
    if ((state >= 1 && state <= 8) || state == 13) {
        if (unk128 && unk128->unkA0) {
            return true;
        }
    }
    return false;
}
