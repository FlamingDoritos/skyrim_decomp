// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Vector8b7950, Owner8b7950: GUESS(low) STANDIN
// a_other, unk00, unk04, unk08, Function8b7950, a_first, a_second, a_third, a_fourth, unk14, unk20, unk24: GUESS(low)
#pragma once

#include <cstdint>

// the type of the members is unknown; they are copied like whole numbers
struct Vector8b7950
{
    Vector8b7950(const Vector8b7950& a_other) :
        unk00(a_other.unk00),
        unk04(a_other.unk04),
        unk08(a_other.unk08)
    {
    }

    Vector8b7950& operator=(const Vector8b7950& a_other)
    {
        unk00 = a_other.unk00;
        unk04 = a_other.unk04;
        unk08 = a_other.unk08;
        return *this;
    }

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
};

class Owner8b7950
{
public:
    void Function8b7950(float a_first, float a_second, const Vector8b7950& a_third, const Vector8b7950& a_fourth);

    std::uint8_t unk00[0x8];  // 00
    Vector8b7950 unk08;  // 08
    Vector8b7950 unk14;  // 14
    float unk20;  // 20
    float unk24;  // 24
};
