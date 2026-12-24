// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xe59d50 Ownere59d50::Functione59d50
// CI hash: 0xe59d50 ?Functione59d50@Ownere59d50@@QEAAAEAV1@I@Z
#include "Ownere59d50.h"

// Divides one value of every entry.
Ownere59d50& Ownere59d50::Functione59d50(std::uint32_t a_divisor)
{
    for (std::uint64_t i = 0; i < unk18; ++i) {
        unk10[i].unk10 /= a_divisor;
    }
    return *this;
}
