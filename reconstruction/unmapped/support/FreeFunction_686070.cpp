// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Adapted bodies: none
// 0x686070 Function686070
// CI hash: 0x686070 ?Function686070@@YA_NPEBX@Z
#include "FreeFunction_686070.h"

// Tells whether it is the shared object and the value of another one is above the limit.
bool Function686070(const void* a_object)
{
    return a_object == g_object31df300 && g_object3230778->unk8D0 != 0 && g_setting20aa158.unk08_number < g_object3230778->unk8DC;
}
