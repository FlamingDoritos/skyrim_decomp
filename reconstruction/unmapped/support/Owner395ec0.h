// Source exposure: mixed (community declarations through the included shared header; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Form395ec0, Owner395ec0: GUESS(low) STANDIN
// Function395ec0, a_file, unk00, unk10, kTagDATA, kTagPRKF, kind, id: GUESS(low)
#pragma once

#include "skyrim_shared/forms/TESFileNumbers.h"

#include <cstdint>

constexpr std::uint32_t kTagDATA = 0x41544144;  // the characters of the name
constexpr std::uint32_t kTagPRKF = 0x464B5250;  // the characters of the name

class Form395ec0;

class Owner395ec0
{
public:
    bool Function395ec0(TESFile* a_file);

    std::uint8_t unk00[0x10];  // 00
    Form395ec0* unk10;  // 10
};
