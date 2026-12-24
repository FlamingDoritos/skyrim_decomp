// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Extent313400: GUESS(low) STANDIN
// unk00, unk02, unk04, unk06, Function313400, a_extent, a_size, fits, width, height: GUESS(low)
#pragma once

#include "bscore/ByteOrder.h"

#include <cstdint>

struct Extent313400
{
    std::int16_t unk00;  // 00
    std::int16_t unk02;  // 02
    std::int16_t unk04;  // 04
    std::int16_t unk06;  // 06
};

bool Function313400(Extent313400* a_extent, std::uint32_t a_size);
