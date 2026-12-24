// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Link11a3ce0, Item11a3ce0: GUESS(low) STANDIN
// unk00, unk08, a_unused, a_next, a_first, a_second, a_third, unk10, unk18, unk20: GUESS(low)
#pragma once

#include <cstdint>

struct Link11a3ce0
{
    Link11a3ce0* unk00;  // 00
    Link11a3ce0* unk08;  // 08
};

class Item11a3ce0 : public Link11a3ce0
{
public:
    Item11a3ce0(void* a_unused, Link11a3ce0* a_next, void* a_first, std::uint32_t a_second, void* a_third);

    void* unk10;  // 10
    void* unk18;  // 18
    std::uint32_t unk20;  // 20
};
