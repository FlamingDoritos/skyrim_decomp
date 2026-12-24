// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner5492c0: GUESS(low) STANDIN
// unk10, Function5492c0, unk00, unk12, unk6C, Bit3: GUESS(low)
#pragma once

#include <cstdint>

class Owner5492c0
{
public:
    // Tells whether the flag with number 3 is set.
    bool Bit3() const
    {
        return ((unk10 >> 3) & 1) != 0;
    }
    bool Function5492c0();

    std::uint8_t unk00[0x10];  // 00
    std::uint16_t unk10;  // 10
    std::uint8_t unk12[0x5A];  // 12
    std::uint32_t unk6C;  // 6C
};
