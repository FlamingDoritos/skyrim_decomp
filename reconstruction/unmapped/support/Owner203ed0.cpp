// Source exposure: mixed (community declarations through the included shared header; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x203ed0 Owner203ed0::Function203ed0
// CI hash: 0x203ed0 ?Function203ed0@Owner203ed0@@QEAAXAEAVTESFile@@@Z
// 0x203fd0 Owner203ed0::Function203fd0
// CI hash: 0x203fd0 ?Function203fd0@Owner203ed0@@QEAAXXZ
#include "Owner203ed0.h"

// Reads its numbers from the current chunk of the file.
void Owner203ed0::Function203ed0(TESFile& a_file)
{
    TESFileNumbers::ReadNumbers(a_file, *this);
}

// Turns the bytes of its numbers around. Most likely the copy of Swap that the image keeps out of line, so one function under two names.
void Owner203ed0::Function203fd0()
{
    Swap();
}
