// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x12f77a0 Function12f77a0
// CI hash: 0x12f77a0 ?Function12f77a0@@YAPEBD_J@Z
#include "FreeFunction_12f77a0.h"

// Gives the name for the kind, or an empty text.
const char* Function12f77a0(std::int64_t a_kind)
{
    switch (a_kind) {
    case 2:
        return g_text1ae54d0;
    case 3:
        return g_text1ae54e0;
    case 4:
        return g_text1ae54f0;
    default:
        return g_text1b58020;
    }
}
