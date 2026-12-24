// Source exposure: mixed (the pinned image listing; community declarations through the included shared header).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kTagCNAM, kTagCOED, kTagDATA, kTagDESC, kTagETYP, kTagGNAM, kTagMDOB, kTagNAM0, kTagPRKF, kTagQSDT, kTagQSTA, kTagRDMO, kTagRDSA, kTagSNAM: GUESS(low); the values are the four characters of each name
// TESFileNumbers, ReadNumber, ReadNumbers, a_file, a_value, a_numbers, read: GUESS(low)
#pragma once

#include "bscore/ByteOrder.h"
#include "skyrim_shared/forms/TESFile.h"

#include <cstdint>

// The names of the chunks.
constexpr std::uint32_t kTagCNAM = 0x4D414E43;
constexpr std::uint32_t kTagCOED = 0x44454F43;
constexpr std::uint32_t kTagDATA = 0x41544144;
constexpr std::uint32_t kTagDESC = 0x43534544;
constexpr std::uint32_t kTagETYP = 0x50595445;
constexpr std::uint32_t kTagGNAM = 0x4D414E47;
constexpr std::uint32_t kTagMDOB = 0x424F444D;
constexpr std::uint32_t kTagNAM0 = 0x304D414E;
constexpr std::uint32_t kTagPRKF = 0x464B5250;
constexpr std::uint32_t kTagQSDT = 0x54445351;
constexpr std::uint32_t kTagQSTA = 0x41545351;
constexpr std::uint32_t kTagRDMO = 0x4F4D4452;
constexpr std::uint32_t kTagRDSA = 0x41534452;
constexpr std::uint32_t kTagSNAM = 0x4D414E53;

// Reads numbers of the current chunk in the byte order of the file.
class TESFileNumbers
{
public:
    // Reads one number.
    template <class T>
    static void ReadNumber(TESFile& a_file, T& a_value)
    {
        a_file.ReadData(&a_value, sizeof(a_value));
        if (a_file.SwapsBytes()) {
            ByteOrder::Swap(a_value);
        }
    }

    // Reads several numbers at once. A chunk that is too short leaves some of them as they were; turning them around
    // first lets the second time undo it.
    template <class T>
    static bool ReadNumbers(TESFile& a_file, T& a_numbers)
    {
        if (a_file.SwapsBytes() && a_file.GetChunkSize() < sizeof(a_numbers)) {
            a_numbers.Swap();
        }
        const bool read = a_file.ReadData(&a_numbers, sizeof(a_numbers));
        if (a_file.SwapsBytes()) {
            a_numbers.Swap();
        }
        return read;
    }
};
