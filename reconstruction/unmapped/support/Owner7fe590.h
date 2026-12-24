// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner7fe590: GUESS(low) STANDIN
// unk1D4, Function7fe590, unk00, unk60, unk68, unkA0, unkA8, unkB0, First, Second: GUESS(low)
#pragma once

#include <cstdint>

class Owner7fe590
{
public:
    // Tells whether the flag with number 25 is set.
    bool First() const
    {
        return ((unk1D4 >> 25) & 1) != 0;
    }

    // Tells whether the flag with number 22 is set.
    bool Second() const
    {
        return ((unk1D4 >> 22) & 1) != 0;
    }
    bool Function7fe590() const;

    std::uint8_t unk00[0x60];  // 00
    void* unk60;  // 60
    std::uint8_t unk68[0x38];  // 68
    void* unkA0;  // A0
    void* unkA8;  // A8
    std::uint8_t unkB0[0x124];  // B0
    std::uint32_t unk1D4;  // 1D4
};
