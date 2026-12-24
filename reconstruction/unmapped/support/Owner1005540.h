// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner1005540: GUESS(low) STANDIN
// Function1005540, a_first, a_second, a_third, a_fourth, a_fifth, a_sixth, a_seventh, unk00, unk08, unk10, unk18, unk20, unk28, unk2A: GUESS(low)
#pragma once

#include <cstdint>

class Owner1005540
{
public:
    void Function1005540(std::uint16_t a_first, std::uint16_t a_second, void* a_third, void* a_fourth, void* a_fifth, void* a_sixth, void* a_seventh);

    void* unk00;  // 00
    void* unk08;  // 08
    void* unk10;  // 10
    void* unk18;  // 18
    void* unk20;  // 20
    std::uint16_t unk28;  // 28
    std::uint16_t unk2A;  // 2A
};
