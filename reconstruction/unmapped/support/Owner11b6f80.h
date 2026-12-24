// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Result11b6f80, Owner11b6f80: GUESS(low) STANDIN
// unk00, unk08, unk0A, unk10, unk14, unk18, Function11b6f80, a_result, unk04, unk0C, unk28, kNone11b6f80: GUESS(low)
#pragma once

#include <cstdint>

constexpr std::uint16_t kNone11b6f80 = 0xFFFF;

struct Result11b6f80
{
    void* unk00;  // 00
    std::uint16_t unk08;  // 08
    std::uint8_t unk0A[0x6];  // 0A
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
};

class Owner11b6f80
{
public:
    bool Function11b6f80(Result11b6f80& a_result) const;

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint8_t unk0C[0x4];  // 0C
    void* unk10;  // 10
    std::uint8_t unk18[0x10];  // 18
    std::uint16_t unk28;  // 28
};
