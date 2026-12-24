// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Vector502680, Part502680, Form502680, Owner502680: GUESS(low) STANDIN
// a_other, unk00, unk04, unk08, Function11d6040, a_position, unk1A, unk1B, unk48, unk54, unkC0, Function502680, kActorType502680, form, actor: GUESS(low)
#pragma once

#include <cstdint>

constexpr std::uint8_t kActorType502680 = 0x3E;

// the type of the members is unknown; they are copied like whole numbers
struct Vector502680
{
    Vector502680(const Vector502680& a_other) :
        unk00(a_other.unk00),
        unk04(a_other.unk04),
        unk08(a_other.unk08)
    {
    }

    Vector502680& operator=(const Vector502680& a_other)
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

class Part502680
{
public:
    void Function11d6040(Vector502680& a_position) const;  // callee at 0x11d6040

    void* unk00;  // 00
};

class Form502680
{
public:
    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t unk1A;  // 1A
    std::uint8_t unk1B[0x2D];  // 1B
    Vector502680 unk48;  // 48
    std::uint8_t unk54[0x6C];  // 54
    Part502680 unkC0;  // C0
};

class Owner502680
{
public:
    void Function502680(Vector502680& a_position) const;

    Form502680* unk00;  // 00
};
