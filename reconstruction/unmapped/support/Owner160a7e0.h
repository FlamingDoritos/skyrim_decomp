// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner160a7e0: GUESS(low) STANDIN
// Function160a7e0, a_rect, unk00, unk0C, unk10, unk14, unk30, rect, parent: GUESS(low)
#pragma once

#include "unmapped/support/Owner15e7210.h"

#include <cstdint>

class Owner160a7e0
{
public:
    Rect15e7210 Function160a7e0(const Rect15e7210& a_rect) const;

    std::uint8_t unk00[0xC];  // 00
    float unk0C;  // 0C
    float unk10;  // 10
    std::uint8_t unk14[0x1C];  // 14
    const Owner160a7e0* unk30;  // 30
};
