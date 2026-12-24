// Source exposure: mixed (community declarations through the included shared header; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Form252e20, List252e20, Owner252e20: GUESS(low) STANDIN
// Function2535c0, a_file, unk00, Function252e20, unk10, unk18, kTagRDSA, kTagRDMO, id, form: GUESS(low)
#pragma once

#include "skyrim_shared/forms/TESFileNumbers.h"

#include <cstdint>

constexpr std::uint32_t kTagRDSA = 0x41534452;  // the characters of the name
constexpr std::uint32_t kTagRDMO = 0x4F4D4452;  // the characters of the name

class Form252e20;

class List252e20
{
public:
    void Function2535c0(TESFile* a_file);  // callee at 0x2535c0

    std::uint8_t unk00[0x10];  // 00
};

class Owner252e20
{
public:
    bool Function252e20(TESFile* a_file);

    std::uint8_t unk00[0x10];  // 00
    Form252e20* unk10;  // 10
    List252e20 unk18;  // 18
};
