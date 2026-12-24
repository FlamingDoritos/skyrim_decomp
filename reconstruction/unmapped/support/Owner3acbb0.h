// Source exposure: mixed (community declarations, run-time type information and CrashLogger PDB names through the included shared header; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Packed3acbb0, Base3acbb0, Owner3acbb0: GUESS(low) STANDIN
// Function632cc0, unk00, unk01, unk02, Function2fe9c0, a_storage, unk10, Function3acbb0, unk14, read, packed: GUESS(low)
#pragma once

#include "bscore/BSStorage_9b0ce0.h"

#include <cstdint>

// A number of a form in three bytes.
class Packed3acbb0
{
public:
    std::uint32_t Function632cc0() const;  // callee at 0x632cc0

    std::uint8_t unk00 = 0;  // 00
    std::uint8_t unk01 = 0;  // 01
    std::uint8_t unk02 = 0;  // 02
};

class Base3acbb0
{
public:
    bool Function2fe9c0(BSStorage& a_storage);  // callee at 0x2fe9c0

    std::uint8_t unk00[0x10];  // 00
    std::uint32_t unk10;  // 10
};

class Owner3acbb0 : public Base3acbb0
{
public:
    bool Function3acbb0(BSStorage& a_storage);

    std::uint32_t unk14;  // 14
};
