// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x154bfe0 Owner154be10::Function154bfe0
// CI hash: 0x154bfe0 ?Function154bfe0@Owner154be10@@QEAAXAEBVLight154be10@@@Z
#include "Owner154be10.h"

// guess: sets the first two numbers of a shader constant from the light.
void Owner154be10::Function154bfe0(const Light154be10& a_light)
{
    float* const value = &unk08[g_shader20cff50->unk40[28]];
    value[0] = a_light.unk90;
    value[1] = a_light.unk94;
}
