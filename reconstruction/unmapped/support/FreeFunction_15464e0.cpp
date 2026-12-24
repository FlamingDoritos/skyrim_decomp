// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Adapted bodies: none
// 0x15464e0 Function15464e0
// CI hash: 0x15464e0 ?Function15464e0@@YA_NXZ
#include "FreeFunction_15464e0.h"

// Tells whether the shared scale differs from one, in the first mode only.
bool Function15464e0()
{
    return g_mode33364c8 == 0 && (g_scale33364b4 != 1.0F || g_scale33364b8 != 1.0F);
}
