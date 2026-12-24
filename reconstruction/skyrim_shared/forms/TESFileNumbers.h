// Source exposure: mixed (the pinned image listing; community declarations through the included shared header).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFileNumbers, ReadNumber, ReadNumbers, a_file, a_value, a_numbers, read: GUESS(low)
#pragma once

#include "bscore/ByteOrder.h"
#include "skyrim_shared/forms/TESFile.h"

#include <cstdint>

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
