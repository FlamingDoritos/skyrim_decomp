// Source exposure: mixed (community declarations through the included shared header; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner203ed0: GUESS(low) STANDIN
// unk00, unk1C, Function203ed0, a_file, Function203fd0, Swap, i: GUESS(low)
#pragma once

#include "skyrim_shared/forms/TESFileNumbers.h"

#include <cstdint>

class Owner203ed0
{
public:
    // Turns the bytes of the numbers around.
    void Swap()
    {
        for (std::uint32_t i = 0; i < 7; ++i) {
            ByteOrder::Swap(unk00[i]);
        }
        ByteOrder::Swap(unk1C);
    }
    void Function203ed0(TESFile& a_file);
    void Function203fd0();

    std::uint32_t unk00[7];  // 00
    std::uint32_t unk1C;  // 1C
};
