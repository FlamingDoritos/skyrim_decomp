// Source exposure: binary-analysis (the pinned image listing and its import table).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// Adapted bodies: none
// 0x117d840 Owner117d840::Function117d840
// CI hash: 0x117d840 ?Function117d840@Owner117d840@@QEAA_KXZ
#include "Owner117d840.h"

// Asks its object while no other thread can use it.
std::uint64_t Owner117d840::Function117d840()
{
    Guard117d290 guard(&unk98);
    return unkC8->Function1194080();
}
