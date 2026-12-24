// Source exposure: mixed (community declarations, run-time type information and CrashLogger PDB names through the included shared header; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Saver9c8e10, Table9c8e10, Owner9c8e10: GUESS(low) STANDIN
// unk00, unk01, unk08, unk04, Function9c9940, a_saver, unk0C, Function9c8e10, a_storage, unk10, saver, Count, saved: GUESS(low)
#pragma once

#include "bscore/BSStorage_9b0ce0.h"

#include <cstdint>

struct Saver9c8e10
{
    bool unk00;  // 00
    bool unk01;  // 01
    BSStorage* unk08;  // 08
};

class Table9c8e10
{
public:
    // Its size without the free places.
    std::uint32_t Count() const { return unk04 - unk08; }
    void Function9c9940(Saver9c8e10& a_saver);  // callee at 0x9c9940

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint8_t unk0C[0x1C];  // 0C
};

class Owner9c8e10
{
public:
    bool Function9c8e10(BSStorage& a_storage);

    std::uint8_t unk00[0x10];  // 00
    Table9c8e10 unk10;  // 10
};
