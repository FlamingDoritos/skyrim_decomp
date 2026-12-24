// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Link757690, Owner757690: GUESS(low) STANDIN
// unk00, unk08, Function757690, a_index, unk4B0, link, index, item: GUESS(low)
#pragma once

#include <cstdint>

struct Link757690
{
    void* unk00;  // 00
    Link757690* unk08;  // 08
};

class Owner757690
{
public:
    void* Function757690(std::int32_t a_index) const;

    std::uint8_t unk00[0x4B0];  // 00
    Link757690 unk4B0;  // 4B0
};
