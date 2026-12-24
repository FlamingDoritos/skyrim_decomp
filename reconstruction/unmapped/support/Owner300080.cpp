// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Adapted bodies: none
// 0x300080 Owner300080::Function300080
// CI hash: 0x300080 ?Function300080@Owner300080@@QEAAXM@Z
#include "Owner300080.h"

// Passes on the difference between a value and one of its object, or zero when both are almost the same or the object has another number.
// guess: the value of the object is the base value, and the number tells its kind.
void Owner300080::Function300080(float a_value)
{
    float over = 0.0f;
    if (unk40->unk1A == 0x1F) {
        const float base = unk40->unk108;
        const float distance = a_value - base;
        if (!AlmostEqual(base, a_value)) {
            over = distance;
        }
    }
    unk70.Function16c4d0(over);
}
