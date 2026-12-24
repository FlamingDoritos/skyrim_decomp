// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entry2213a0, Owner2213a0: GUESS(low) STANDIN
// unk00, unk04, unk08, Function2213a0, a_kind, a_key, unk18, unk20, unk22, index, i, entry: GUESS(low)
#pragma once

#include <cstdint>

struct Entry2213a0
{
    std::uint32_t unk00;  // 00
    std::uint8_t unk04[0x4];  // 04
    void* unk08;  // 08
};

class Owner2213a0
{
public:
    std::int32_t Function2213a0(std::uint32_t a_kind, const void* a_key) const;

    std::uint8_t unk00[0x18];  // 00
    Entry2213a0** unk18;  // 18
    std::uint8_t unk20[0x2];  // 20
    std::uint16_t unk22;  // 22
};
