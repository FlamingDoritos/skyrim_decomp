// Source exposure: mixed (community declarations, run-time type information and CrashLogger PDB names through the included shared header; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x3ad8b0 Owner3ad8b0::Function3ad8b0
// CI hash: 0x3ad8b0 ?Function3ad8b0@Owner3ad8b0@@QEAA_NAEAVBSStorage@@@Z
#include "Owner3ad8b0.h"

// Reads two numbers and tells whether that worked.
// guess: the first one, in three bytes, is the number of a form.
bool Owner3ad8b0::Function3ad8b0(BSStorage& a_storage)
{
    bool read = Function2fe9c0(a_storage);
    Packed3acbb0 packed;
    read = read && a_storage.Read(sizeof(packed), &packed) == 0;
    unk10 = packed.Function632cc0();
    return read && a_storage.ReadValue(unk14) == 0;
}
