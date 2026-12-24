// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entrye59d50, Ownere59d50: GUESS(low) STANDIN
// unk00, unk08, unk10, Functione59d50, a_divisor, unk18, i: GUESS(low)
#pragma once

#include <cstdint>

struct Entrye59d50
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

class Ownere59d50
{
public:
    Ownere59d50& Functione59d50(std::uint32_t a_divisor);

    std::uint8_t unk00[0x10];  // 00
    Entrye59d50* unk10;  // 10
    std::uint64_t unk18;  // 18
};
