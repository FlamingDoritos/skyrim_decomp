// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Template2bc0c0, Data2bc0c0, Owner2bc0c0: GUESS(low) STANDIN
// Function295760, unk00, unk80, unk1C, unk20, unk24, unk28, unk58, Function2bc0c0, Function2bcbb0, unk40, unk41, unk68, unk70, unk138: GUESS(low)
#pragma once

#include <cstdint>

// guess: a light template; the flags of the data say which values it replaces.
class Template2bc0c0
{
public:
    float Function295760() const;  // callee at 0x295760

    std::uint8_t unk00[0x80];  // 00
    std::uint8_t unk80[1];  // 80
};

struct Data2bc0c0
{
    std::uint8_t unk00[0x1C];  // 00
    float unk1C;  // 1C
    float unk20;  // 20
    std::uint8_t unk24[0x4];  // 24
    std::uint8_t unk28[0x30];  // 28
    std::uint32_t unk58;  // 58
};

class Owner2bc0c0
{
public:
    float Function2bc0c0() const;
    const void* Function2bcbb0() const;

    std::uint8_t unk00[0x40];  // 00
    std::uint8_t unk40;  // 40
    std::uint8_t unk41[0x27];  // 41
    Data2bc0c0* unk68;  // 68
    std::uint8_t unk70[0xC8];  // 70
    Template2bc0c0* unk138;  // 138
};
