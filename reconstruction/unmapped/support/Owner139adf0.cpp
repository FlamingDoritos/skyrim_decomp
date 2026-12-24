// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x139adf0 Owner139adf0::Function139adf0
// CI hash: 0x139adf0 ?Function139adf0@Owner139adf0@@QEAAXXZ
#include "Owner139adf0.h"

// Remembers the time.
void Owner139adf0::Function139adf0()
{
    const Time139adf0 now = Now139adf0();
    const Guard13872c0 guard(unk20);
    unk28 = now;
}
