// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Vector6025a0, Owner6025a0: GUESS(low) STANDIN
// a_other, unk00, unk04, unk08, a_kind, a_first, a_second, unk10: GUESS(low)
#pragma once

#include <cstdint>

// the type of the members is unknown; they are copied like whole numbers
struct Vector6025a0
{
    Vector6025a0(const Vector6025a0& a_other) :
        unk00(a_other.unk00),
        unk04(a_other.unk04),
        unk08(a_other.unk08)
    {
    }

    Vector6025a0& operator=(const Vector6025a0& a_other)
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

class Owner6025a0
{
public:
    Owner6025a0(std::uint32_t a_kind, const Vector6025a0& a_first, const Vector6025a0& a_second);

    std::uint32_t unk00;  // 00
    Vector6025a0 unk04;  // 04
    Vector6025a0 unk10;  // 10
};
