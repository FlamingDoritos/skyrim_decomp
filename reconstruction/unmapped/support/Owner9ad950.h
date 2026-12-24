// Source exposure: mixed (community declarations, run-time type information and CrashLogger PDB names through the included shared header; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner9ad950: GUESS(low) STANDIN
// Function9ad950, a_storage, unk00, unk04, unk08, unk0C, unk10, g_machine21a36e0, unk210, read: GUESS(low)
#pragma once

#include "bscore/BSStorage_9b0ce0.h"
#include "unmapped/support/Owner9c1ba0.h"

#include <cstdint>

class Owner9ad950
{
public:
    bool Function9ad950(BSStorage& a_storage);

    std::uint8_t unk00[0x4];  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint8_t unk0C[0x4];  // 0C
    Pointer9c1ba0 unk10;  // 10
};
