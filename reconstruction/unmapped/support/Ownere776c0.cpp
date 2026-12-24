// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xe776c0 Ownere776c0::Functione776c0
// CI hash: 0xe776c0 ?Functione776c0@Ownere776c0@@QEBAIH@Z
#include "Ownere776c0.h"

// Tells whether its number is below another one.
// guess: the source asks for the sign of the difference; a comparison would give another result after an overflow.
std::uint32_t Ownere776c0::Functione776c0(std::int32_t a_value) const
{
    return unk28 - a_value < 0;
}
