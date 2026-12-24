// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x15d5db0 Owner15d5db0::Function15d5db0
// CI hash: 0x15d5db0 ?Function15d5db0@Owner15d5db0@@QEAAHXZ
#include "Owner15d5db0.h"

// Does the work of another function and puts a pointer back to its start.
std::int32_t Owner15d5db0::Function15d5db0()
{
    const std::int32_t result = Function15d8370();
    unkB8 = unkC8;
    return result;
}
