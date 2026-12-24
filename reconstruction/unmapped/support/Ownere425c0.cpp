// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xe425c0 Ownere425c0::Functione425c0
// CI hash: 0xe425c0 ?Functione425c0@Ownere425c0@@QEBA_NXZ
#include "Ownere425c0.h"

// Tells whether the text ends with a zero.
// NOTE: original does not test for a missing text, for which there is no place to read.
bool Ownere425c0::Functione425c0() const
{
    return unk08 != 0 && *At(unk08 - 1) == 0;
}
