// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x3cff50 Function3cff50
// CI hash: 0x3cff50 ?Function3cff50@@YAHPEBVItem3cff50@@0@Z
#include "FreeFunction_3cff50.h"

// Compares two items by one of their numbers.
std::int32_t Function3cff50(const Item3cff50* a_left, const Item3cff50* a_right)
{
    std::int32_t result = 0;
    if (a_left && a_right) {
        if (a_left->unk1C < a_right->unk1C) {
            result = -1;
        }
        else if (a_left->unk1C > a_right->unk1C) {
            result = 1;
        }
    }
    return result;
}
