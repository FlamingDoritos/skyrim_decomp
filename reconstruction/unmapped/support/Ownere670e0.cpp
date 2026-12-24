// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xe670e0 Ownere670e0::Functione670e0
// CI hash: 0xe670e0 ?Functione670e0@Ownere670e0@@QEBA_KXZ
#include "Ownere670e0.h"

// guess: gives the bytes that its tables take up.
std::uint64_t Ownere670e0::Functione670e0() const
{
    std::uint64_t size = (unk18 + unk40 * 2) * 2;
    if (unk48) {
        size += unk48->unk28 * 2;
    }
    return size + unk78->unk04 * unk6C;
}
