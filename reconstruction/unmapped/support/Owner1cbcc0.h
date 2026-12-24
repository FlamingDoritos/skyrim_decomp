// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Link1cbcc0, Owner1cbcc0: GUESS(low) STANDIN
// unk00, unk08, Function1cbcc0, a_index, unk440, link, i: GUESS(low)
#pragma once

#include <cstdint>

struct Link1cbcc0
{
    void* unk00;  // 00
    Link1cbcc0* unk08;  // 08
};

class Owner1cbcc0
{
public:
    void* Function1cbcc0(std::uint32_t a_index) const;

    std::uint8_t unk00[0x440];  // 00
    Link1cbcc0 unk440;  // 440
};
