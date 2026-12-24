// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owneree7a70: GUESS(low) STANDIN
// Functionee7a70, a_item, unk00, unk280, unk288, unk28C, item, i: GUESS(low)
#pragma once

#include <cstdint>

class Owneree7a70
{
public:
    std::int32_t Functionee7a70(const void* const& a_item) const;

    std::uint8_t unk00[0x280];  // 00
    const void** unk280;  // 280
    std::uint8_t unk288[0x4];  // 288
    std::uint32_t unk28C;  // 28C
};
