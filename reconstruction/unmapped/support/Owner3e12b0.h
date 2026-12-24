// Source exposure: mixed (community declarations, run-time type information and CrashLogger PDB names through the included shared header; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner3e12b0: GUESS(low) STANDIN
// a_storage, unk16, Function3e12b0, unk14, Function2fe9c0, unk10, Function632cc0, ReadByte, value, status, read, packed: GUESS(low)
#pragma once

#include "bscore/BSStorage_9b0ce0.h"
#include "unmapped/support/Owner3acbb0.h"

#include <cstdint>

class Owner3e12b0 : public Base3acbb0
{
public:
    // Reads the last value, which is a single byte.
    std::int32_t ReadByte(BSStorage& a_storage)
    {
        std::uint8_t value;
        const std::int32_t status = a_storage.Read(sizeof(value), &value);
        if (status == 0) {
            unk16 = value;
        }
        return status;
    }
    bool Function3e12b0(BSStorage& a_storage);

    std::uint16_t unk14;  // 14
    std::uint8_t unk16;  // 16
};
