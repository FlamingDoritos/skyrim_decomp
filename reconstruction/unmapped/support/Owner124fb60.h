// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Body124fb60, Contact124fb60, Owner124fb60: GUESS(low) STANDIN
// unk00, unk02, unk03, unk06, unk08, unk10, unk18, Function124fb60, a_contact, first, firstMode, second, secondMode: GUESS(low)
#pragma once

#include <cstdint>

struct Body124fb60
{
    std::uint8_t unk00[0x2];  // 00
    std::uint8_t unk02;  // 02
    std::uint8_t unk03[0x3];  // 03
    std::uint8_t unk06;  // 06
};

struct Contact124fb60
{
    const Body124fb60* unk00;  // 00
    const Body124fb60* unk08;  // 08
    std::uint8_t unk10[0x8];  // 10
    std::int32_t unk18;  // 18
};

class Owner124fb60
{
public:
    bool Function124fb60(const Contact124fb60& a_contact);
};
