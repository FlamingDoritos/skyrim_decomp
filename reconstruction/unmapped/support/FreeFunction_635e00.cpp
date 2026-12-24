// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x635e00 Function635e00
// CI hash: 0x635e00 ?Function635e00@@YAHPEBVItem635e00@@0@Z
#include "FreeFunction_635e00.h"

// Compares two items by the sum of two counts, the larger sum first.
std::int32_t Function635e00(const Item635e00* a_left, const Item635e00* a_right)
{
    const std::uint32_t left = a_left->unk108 + a_left->unk104;
    const std::uint32_t right = a_right->unk108 + a_right->unk104;
    if (left > right) {
        return -1;
    }
    return left < right;
}
