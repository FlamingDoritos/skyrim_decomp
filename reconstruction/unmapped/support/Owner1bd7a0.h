// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Link1bd7a0, Owner1bd7a0: GUESS(low) STANDIN
// unk00, unk08, Function1bd7a0, a_index, unkD60, link, i: GUESS(low)
#pragma once

#include <cstdint>

struct Link1bd7a0
{
    void* unk00;  // 00
    Link1bd7a0* unk08;  // 08
};

class Owner1bd7a0
{
public:
    void* Function1bd7a0(std::uint32_t a_index) const;

    std::uint8_t unk00[0xD60];  // 00
    Link1bd7a0 unkD60;  // D60
};
