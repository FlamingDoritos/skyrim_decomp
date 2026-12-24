// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entryd91790, Ownerd91790: GUESS(low) STANDIN
// unk00, unk04, unk08, Functiond91790, a_entry, unk18, unk20, index: GUESS(low)
#pragma once

#include <cstdint>

struct Entryd91790
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint64_t unk08;  // 08
};

class Ownerd91790
{
public:
    const Entryd91790* Functiond91790(const Entryd91790* a_entry) const;

    std::uint8_t unk00[0x18];  // 00
    const Entryd91790* unk18;  // 18
    std::uint64_t unk20;  // 20
};
