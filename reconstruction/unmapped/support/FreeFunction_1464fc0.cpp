// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1464fc0 Function1464fc0
// CI hash: 0x1464fc0 ?Function1464fc0@@YA_K_K@Z
#include "FreeFunction_1464fc0.h"

// guess: gives the size of a web socket frame for the content: the head grows with the length.
std::uint64_t Function1464fc0(std::uint64_t a_size)
{
    std::int32_t kind = 0;
    if (a_size > 125) {
        kind = a_size > 0xFFFF ? 2 : 1;
    }
    switch (kind) {
    case 0:
        return a_size + 6;
    case 1:
        return a_size + 8;
    case 2:
        return a_size + 14;
    default:
        return 0;
    }
}
