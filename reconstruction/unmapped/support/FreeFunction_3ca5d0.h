// Source exposure: mixed (community declarations through the included shared header; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Numbers3ca5d0: GUESS(low) STANDIN
// unk08, unk00, unk04, Function3ca5d0, a_file, a_numbers, Swap, i: GUESS(low)
#pragma once

#include "skyrim_shared/forms/TESFileNumbers.h"

#include <cstdint>

struct Numbers3ca5d0
{
    // Turns the bytes of the last three numbers around; the first two words are not numbers of four bytes.
    void Swap()
    {
        for (std::uint32_t i = 0; i < 3; ++i) {
            ByteOrder::Swap(unk08[i]);
        }
    }

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08[3];  // 08
};

bool Function3ca5d0(TESFile& a_file, Numbers3ca5d0& a_numbers);
