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
    switch (HeadFor1464fc0(a_size)) {
    case Head1464fc0::kShort:
        return a_size + 6;
    case Head1464fc0::kMiddle:
        return a_size + 8;
    case Head1464fc0::kLong:
        return a_size + 14;
    default:
        return 0;
    }
}
