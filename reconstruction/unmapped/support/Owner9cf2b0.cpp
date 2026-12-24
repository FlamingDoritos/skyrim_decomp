// Source exposure: mixed (community declarations, run-time type information and CrashLogger PDB names through the included shared header; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x9cf2b0 Owner9cf2b0::Function9cf2b0
// CI hash: 0x9cf2b0 ?Function9cf2b0@Owner9cf2b0@@QEAA_NAEAVBSStorage@@@Z
#include "Owner9cf2b0.h"

// Shares the object of a global one, reads its number and tells whether that worked.
bool Owner9cf2b0::Function9cf2b0(BSStorage& a_storage)
{
    unk08 = g_machine21a36e0->unk210;
    return a_storage.ReadValue(unk00) == 0;
}
