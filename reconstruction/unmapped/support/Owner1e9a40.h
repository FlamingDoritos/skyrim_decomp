// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entry1e9a40, Owner1e9a40: GUESS(low) STANDIN
// unk00, unk08, unk0C, unk20, Function1e9a40, a_factor, unk10, unk18, i: GUESS(low)
#pragma once

#include <cstdint>

struct Entry1e9a40
{
    std::uint8_t unk00[0x8];  // 00
    std::int32_t unk08;  // 08
    std::uint8_t unk0C[0x14];  // 0C
    std::uint64_t unk20;  // 20
};

class Owner1e9a40
{
public:
    void Function1e9a40(std::int32_t a_factor);

    std::uint8_t unk00[0x8];  // 00
    Entry1e9a40* unk08;  // 08
    std::uint8_t unk10[0x8];  // 10
    std::uint32_t unk18;  // 18
};
