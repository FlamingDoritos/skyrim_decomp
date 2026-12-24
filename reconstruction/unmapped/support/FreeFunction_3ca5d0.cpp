// Source exposure: mixed (community declarations through the included shared header; the pinned image listing; the New Vegas sibling source through bscore/ByteOrder.h).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x3ca5d0 Function3ca5d0
// CI hash: 0x3ca5d0 ?Function3ca5d0@@YA_NAEAVTESFile@@AEAUNumbers3ca5d0@@@Z
#include "FreeFunction_3ca5d0.h"

// Reads the numbers from the current chunk of the file.
bool Function3ca5d0(TESFile& a_file, Numbers3ca5d0& a_numbers)
{
    return TESFileNumbers::ReadNumbers(a_file, a_numbers);
}
