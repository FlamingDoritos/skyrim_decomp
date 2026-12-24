// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xa8f340 Ownera8f340::Functiona8f340
// CI hash: 0xa8f340 ?Functiona8f340@Ownera8f340@@QEAAXAEAV1@@Z
#include "Ownera8f340.h"

// Exchanges its values with those of another one.
void Ownera8f340::Functiona8f340(Ownera8f340& a_other)
{
    std::swap(unk00, a_other.unk00);
    std::swap(unk08, a_other.unk08);
}
