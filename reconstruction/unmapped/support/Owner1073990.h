// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Block1073990, Text1073990, Owner1073990: GUESS(low) STANDIN
// a_other, unk00, unk10, unk20, unk30, unk38: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

struct Block1073990
{
    Block1073990(const Block1073990& a_other) :
        unk00(a_other.unk00),
        unk10(a_other.unk10),
        unk20(a_other.unk20)
    {
    }

    __m128 unk00;  // 00
    __m128 unk10;  // 10
    __m128 unk20;  // 20
};

class Text1073990
{
public:
    Text1073990(const Text1073990& a_other);  // callee at 0xeb1040

    char* unk00;  // 00
};

class Owner1073990 : public Block1073990
{
public:
    Owner1073990(const Owner1073990& a_other);

    Text1073990 unk30;  // 30
    std::uint16_t unk38;  // 38
};
