// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Ownerf89c50: GUESS(low) STANDIN
// g_sizes331eb80, Functionf89c50, a_data, a_count, a_kind, Functionf89df0, Functionf89e30, unk00, unk10, unk14, unk18, unk20, unk24, unk34, unk38, unk40, unk44, unk48, unk50, unk54, unk64, unk65, unk66, unk67: GUESS(low)
#pragma once

#include <cstdint>

extern const std::uint8_t g_sizes331eb80[1];  // guess: the size of one element of each kind

class Ownerf89c50
{
public:
    void Functionf89c50(void* a_data, std::uint32_t a_count, std::int32_t a_kind);
    void Functionf89df0(void* a_data, std::uint32_t a_count, std::int32_t a_kind);
    void Functionf89e30(void* a_data, std::uint32_t a_count, std::int32_t a_kind);

    std::uint8_t unk00[0x10];  // 00
    std::uint32_t unk10;  // 10
    std::uint8_t unk14[0x4];  // 14
    void* unk18;  // 18
    std::int32_t unk20;  // 20
    std::uint8_t unk24[0x10];  // 24
    std::uint32_t unk34;  // 34
    void* unk38;  // 38
    std::int32_t unk40;  // 40
    std::uint32_t unk44;  // 44
    void* unk48;  // 48
    std::int32_t unk50;  // 50
    std::uint8_t unk54[0x10];  // 54
    std::uint8_t unk64;  // 64
    std::uint8_t unk65[0x1];  // 65
    std::uint8_t unk66;  // 66
    std::uint8_t unk67;  // 67
};
