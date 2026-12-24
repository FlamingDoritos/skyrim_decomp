// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xe75840 Ownere75840::Functione75840
// CI hash: 0xe75840 ?Functione75840@Ownere75840@@QEAAXHHH@Z
#include "Ownere75840.h"

// guess: sets a colour from whole numbers for hue, strength and brightness.
void Ownere75840::Functione75840(std::int32_t a_hue, std::int32_t a_saturation, std::int32_t a_value)
{
    Functione75880(static_cast<float>(a_hue) / 360.0F, static_cast<float>(a_saturation) / 255.0F, static_cast<float>(a_value) / 255.0F);
}
