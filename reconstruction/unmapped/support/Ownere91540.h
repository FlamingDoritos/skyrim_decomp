// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entrye91540, Iteme91540, Ownere91540: GUESS(low) STANDIN
// unk00, unk04, unk08, Functione91540, a_item, unk2B0, kNonee91540: GUESS(low)
#pragma once

#include <cstdint>

constexpr std::uint32_t kNonee91540 = 0xFFFFFFFF;

struct Entrye91540
{
    std::int32_t unk00;  // 00
    std::uint8_t unk04[0x4];  // 04
    std::uint64_t unk08;  // 08
};

struct Iteme91540
{
    std::uint8_t unk00[0x8];  // 00
    std::uint32_t unk08;  // 08
};

class Ownere91540
{
public:
    std::int32_t Functione91540(const Iteme91540& a_item) const;

    std::uint8_t unk00[0x2B0];  // 00
    Entrye91540** unk2B0;  // 2B0
};
