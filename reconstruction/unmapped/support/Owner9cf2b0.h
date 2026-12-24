// Source exposure: mixed (community declarations, run-time type information and CrashLogger PDB names through the included shared header; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner9cf2b0: GUESS(low) STANDIN
// Function9cf2b0, a_storage, unk00, unk04, unk08, g_machine21a36e0, unk210: GUESS(low)
#pragma once

#include "bscore/BSStorage_9b0ce0.h"
#include "unmapped/support/Owner9c1ba0.h"

#include <cstdint>

class Owner9cf2b0
{
public:
    bool Function9cf2b0(BSStorage& a_storage);

    std::uint32_t unk00;  // 00
    std::uint8_t unk04[0x4];  // 04
    Pointer9c1ba0 unk08;  // 08
};
