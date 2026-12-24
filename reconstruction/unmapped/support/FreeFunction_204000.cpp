// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x204000 Function204000
// CI hash: 0x204000 ?Function204000@@YA_NAEAVTESFile@@AEAVOwner203ed0@@@Z
#include "FreeFunction_204000.h"

// Reads the numbers from the current chunk of the file.
bool Function204000(TESFile& a_file, Owner203ed0& a_numbers)
{
    return TESFileNumbers::ReadNumbers(a_file, a_numbers);
}
