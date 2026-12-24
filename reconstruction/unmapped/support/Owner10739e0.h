// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Block10739e0, Text10739e0, Owner10739e0: GUESS(low) STANDIN
// a_other, unk00, unk10, unk20, unk30, unk38: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

struct Block10739e0
{
    Block10739e0(const Block10739e0& a_other) :
        unk00(a_other.unk00),
        unk10(a_other.unk10),
        unk20(a_other.unk20)
    {
    }

    __m128 unk00;  // 00
    __m128 unk10;  // 10
    __m128 unk20;  // 20
};

class Text10739e0
{
public:
    Text10739e0(const Text10739e0& a_other);  // callee at 0xeb11e0

    char* unk00;  // 00
};

class Owner10739e0 : public Block10739e0
{
public:
    Owner10739e0(const Owner10739e0& a_other);

    Text10739e0 unk30;  // 30
    std::uint16_t unk38;  // 38
};
