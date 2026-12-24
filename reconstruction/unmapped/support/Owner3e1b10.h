// Source exposure: mixed (community declarations through the included shared header; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Form3e1b10, Owner3e1b10: GUESS(low) STANDIN
// Function3e1b10, a_file, unk00, unk08, unk10, unk14, kTagQSDT, kTagNAM0, id: GUESS(low)
#pragma once

#include "skyrim_shared/forms/TESFileNumbers.h"

#include <cstdint>

class Form3e1b10;

class Owner3e1b10
{
public:
    bool Function3e1b10(TESFile* a_file);

    std::uint8_t unk00[0x8];  // 00
    Form3e1b10* unk08;  // 08
    std::uint8_t unk10[0x4];  // 10
    std::uint8_t unk14;  // 14
};
