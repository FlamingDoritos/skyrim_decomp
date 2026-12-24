// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1277ec0 Function1277ec0
// CI hash: 0x1277ec0 ?Function1277ec0@@YAXPEAUPair1277ec0@@@Z
#include "FreeFunction_1277ec0.h"

// Ends the two values that a pair may hold.
void Function1277ec0(Pair1277ec0* a_pair)
{
    if (a_pair) {
        a_pair->~Pair1277ec0();
    }
}
