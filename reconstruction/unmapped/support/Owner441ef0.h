// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Vector441ef0, Owner441ef0: GUESS(low) STANDIN
// g_default219e55c, a_other, unk00, unk04, unk08, g_vector331c458, Function441ef0: GUESS(low)
#pragma once

#include <cstdint>

extern std::uint32_t g_default219e55c;

struct Vector441ef0
{
    Vector441ef0(const Vector441ef0& a_other) :
        unk00(a_other.unk00),
        unk04(a_other.unk04),
        unk08(a_other.unk08)
    {
    }

    Vector441ef0& operator=(const Vector441ef0& a_other)
    {
        unk00 = a_other.unk00;
        unk04 = a_other.unk04;
        unk08 = a_other.unk08;
        return *this;
    }

    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
};

extern Vector441ef0 g_vector331c458;

class Owner441ef0
{
public:
    void Function441ef0();

    std::uint32_t unk00;  // 00
    Vector441ef0 unk04;  // 04
};
