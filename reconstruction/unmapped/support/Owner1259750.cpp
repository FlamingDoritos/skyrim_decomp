// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1259750 Owner1259750::~Owner1259750
// CI hash: 0x1259750 ??1Owner1259750@@QEAA@XZ
#include "Owner1259750.h"

// Forgets its object and ends the two values it may hold.
Owner1259750::~Owner1259750()
{
    unk40 = nullptr;
}
