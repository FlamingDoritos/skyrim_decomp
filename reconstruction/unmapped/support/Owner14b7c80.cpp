// Source exposure: mixed (community declarations, run-time type information and CrashLogger PDB names through the included shared header; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x14b7c80 Owner14b7c80::Function14b7c80
// CI hash: 0x14b7c80 ?Function14b7c80@Owner14b7c80@@QEAAXAEAVBSStorage@@@Z
#include "Owner14b7c80.h"

// Writes the number with all bits set.
// guess: it stands for nothing.
// guess: a member function, as its first argument is not used.
void Owner14b7c80::Function14b7c80(BSStorage& a_storage)
{
    a_storage.WriteValue<std::uint16_t>(0xFFFF);
}
