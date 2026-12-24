// Source exposure: mixed (community declarations through the included shared header; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Form155d30, Numbers155d30, Owner155d30: GUESS(low) STANDIN
// unk00, unk04, unk08, Function155d30, a_file, unk0C, unk10, Swap, kTagCOED, numbers: GUESS(low)
#pragma once

#include "skyrim_shared/forms/TESFileNumbers.h"

#include <cstdint>

constexpr std::uint32_t kTagCOED = 0x44454F43;  // the characters of the name

class Form155d30;

struct Numbers155d30
{
    // Turns the bytes of the numbers around.
    void Swap()
    {
        ByteOrder::Swap(unk00);
        ByteOrder::Swap(unk04);
        ByteOrder::Swap(unk08);
    }

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    float unk08;  // 08
};

class Owner155d30
{
public:
    bool Function155d30(TESFile* a_file);

    Form155d30* unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint8_t unk0C[0x4];  // 0C
    float unk10;  // 10
};
