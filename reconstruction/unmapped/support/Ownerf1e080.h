// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entryf1e080, Ownerf1e080: GUESS(low) STANDIN
// unk00, unk04, unk08, unk0C, unk10, Functionf1e080, a_index, a_first, a_second, unk138, unk140, unk148: GUESS(low)
#pragma once

#include <cstdint>

struct Entryf1e080
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
};

class Ownerf1e080
{
public:
    void Functionf1e080(std::uint32_t a_index, std::uint32_t a_first, std::uint32_t a_second);

    std::uint8_t unk00[0x138];  // 00
    Entryf1e080* unk138;  // 138
    std::uint8_t unk140[0x8];  // 140
    bool unk148;  // 148
};
