// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x4e44e0 Owner4e44e0::Write<float>
// CI hash: 0x4e44e0 ??$Write@M@Owner4e44e0@@QEAA_NM@Z
#include "Owner4e44e0.h"

// guess: a float; only the length is known, and that the value comes the way a float does.
template bool Owner4e44e0::Write<float>(float);
