// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Adapted bodies: none
// 0x190ce0 Owner190ce0::Function190ce0
// CI hash: 0x190ce0 ?Function190ce0@Owner190ce0@@QEBA_NXZ
#include "Owner190ce0.h"

// Tells whether its three values are the shared ones.
bool Owner190ce0::Function190ce0() const
{
    return g_vector2077640.unk00 == unk10 && g_vector2077640.unk04 == unk14 && g_vector2077640.unk08 == unk18;
}
