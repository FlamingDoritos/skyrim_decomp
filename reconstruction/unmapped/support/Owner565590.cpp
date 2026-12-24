// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x565590 Owner565590::Function565590
// CI hash: 0x565590 ?Function565590@Owner565590@@QEBAMAEBV1@@Z
#include "Owner565590.h"

// Gives the square of the distance between two points.
float Owner565590::Function565590(const Owner565590& a_other) const
{
    const float first = unk00 - a_other.unk00;
    const float second = unk04 - a_other.unk04;
    const float third = unk08 - a_other.unk08;
    return first * first + second * second + third * third;
}
