// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Parte670e0, Infoe670e0, Ownere670e0: GUESS(low) STANDIN
// unk00, unk28, unk04, Functione670e0, unk18, unk20, unk40, unk48, unk50, unk6C, unk70, unk78, size: GUESS(low)
#pragma once

#include <cstdint>

class Parte670e0
{
public:
    std::uint8_t unk00[0x28];  // 00
    std::uint64_t unk28;  // 28
};

struct Infoe670e0
{
    std::uint8_t unk00[0x4];  // 00
    std::uint32_t unk04;  // 04
};

class Ownere670e0
{
public:
    std::uint64_t Functione670e0() const;

    std::uint8_t unk00[0x18];  // 00
    std::uint64_t unk18;  // 18
    std::uint8_t unk20[0x20];  // 20
    std::uint64_t unk40;  // 40
    Parte670e0* unk48;  // 48
    std::uint8_t unk50[0x1C];  // 50
    std::uint32_t unk6C;  // 6C
    std::uint8_t unk70[0x8];  // 70
    Infoe670e0* unk78;  // 78
};
