// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Parameter4a8e10, Info4a8e10, Owner4a8e10: GUESS(low) STANDIN
// unk00, unk08, unk0C, unk22, unk24, unk28, unk30, unk48, g_infos207ea90, Function4a8e10, a_index, Function4a8e50, info: GUESS(low)
#pragma once

#include <cstdint>

struct Parameter4a8e10
{
    const char* unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};

struct Info4a8e10
{
    std::uint8_t unk00[0x22];  // 00
    std::uint16_t unk22;  // 22
    std::uint8_t unk24[0x4];  // 24
    Parameter4a8e10* unk28;  // 28
    std::uint8_t unk30[0x18];  // 30
    std::uint64_t unk48;  // 48
};

extern Info4a8e10 g_infos207ea90[1];  // guess: one for each script function; the length is unknown

class Owner4a8e10
{
public:
    bool Function4a8e10(std::uint32_t a_index) const;
    bool Function4a8e50(std::uint32_t a_index) const;

    std::uint16_t unk00;  // 00
};
