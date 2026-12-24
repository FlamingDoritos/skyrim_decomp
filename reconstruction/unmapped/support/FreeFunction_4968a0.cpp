// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x4968a0 Function4968a0
// CI hash: 0x4968a0 ?Function4968a0@@YA_NMM@Z
#include "FreeFunction_4968a0.h"

// Tells whether the part in percent is above the shared limit.
bool Function4968a0(float a_value, float a_whole)
{
    const std::int32_t percent = a_whole > 0.0F ? static_cast<std::int32_t>(a_value / a_whole * 100.0F) : 100;
    return percent > g_setting20b2910.unk08_whole;
}
