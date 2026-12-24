// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xf57280 Ownerf57280::Functionf57280
// CI hash: 0xf57280 ?Functionf57280@Ownerf57280@@QEBA_NAEBV1@@Z
#include "Ownerf57280.h"

// Tells whether all five values are the same.
bool Ownerf57280::Functionf57280(const Ownerf57280& a_other) const
{
    return unk00 == a_other.unk00 && unk08 == a_other.unk08 && unk10 == a_other.unk10 && unk18 == a_other.unk18 && unk20 == a_other.unk20;
}
