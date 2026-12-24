// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Item3f1190, Owner3f1190: GUESS(low) STANDIN
// unk00, unk40, Function3f1190, a_next, a_item, item, next: GUESS(low)
#pragma once

#include <cstdint>

struct Item3f1190
{
    std::uint8_t unk00[0x40];  // 00
    Item3f1190* unk40;  // 40
};

class Owner3f1190
{
public:
    void Function3f1190(Item3f1190* a_next, Item3f1190* a_item);

    Item3f1190* unk00;  // 00
};
