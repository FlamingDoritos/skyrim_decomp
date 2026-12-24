// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Adapted bodies: none
// 0x15f1520 Owner15f1520::Function15f1520
// CI hash: 0x15f1520 ?Function15f1520@Owner15f1520@@QEAAXM@Z
// 0x15f1560 Owner15f1520::Function15f1560
// CI hash: 0x15f1560 ?Function15f1560@Owner15f1520@@QEAAXM@Z
#include "Owner15f1520.h"

// guess: sets the opacity of the second colour, which is its highest byte.
// NOTE: original swaps the byte by adding the new one and taking the old one away.
void Owner15f1520::Function15f1520(float a_opacity)
{
    const std::uint32_t color = unkA0;
    const std::int32_t old = color >> 24;
    const float opacity = a_opacity * 255.0F;
    if (opacity != static_cast<float>(old)) {
        unkA0 = color + (static_cast<std::uint32_t>(opacity) << 24) - (old << 24);
    }
}

// guess: sets the opacity of the first colour, which is its highest byte.
// NOTE: original swaps the byte by adding the new one and taking the old one away.
void Owner15f1520::Function15f1560(float a_opacity)
{
    const std::uint32_t color = unk9C;
    const std::int32_t old = color >> 24;
    const float opacity = a_opacity * 255.0F;
    if (opacity != static_cast<float>(old)) {
        unk9C = color + (static_cast<std::uint32_t>(opacity) << 24) - (old << 24);
    }
}
