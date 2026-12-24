// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Ownerf7a110: GUESS(low) STANDIN
// Functionf7a110, a_index, Functionf7a150, unk00, unk60, unk64, unk68, unk6C, unk70, unk74: GUESS(low)
#pragma once

#include <cstdint>

class Ownerf7a110
{
public:
    float Functionf7a110(std::uint16_t a_index) const;
    float Functionf7a150(std::uint16_t a_index) const;

    std::uint8_t unk00[0x60];  // 00
    float unk60;  // 60
    float unk64;  // 64
    float unk68;  // 68
    float unk6C;  // 6C
    float unk70;  // 70
    float unk74;  // 74
};
