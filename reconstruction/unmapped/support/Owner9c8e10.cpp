// Source exposure: mixed (community declarations, run-time type information and CrashLogger PDB names through the included shared header; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x9c8e10 Owner9c8e10::Function9c8e10
// CI hash: 0x9c8e10 ?Function9c8e10@Owner9c8e10@@QEAA_NAEAVBSStorage@@@Z
#include "Owner9c8e10.h"

// Writes the difference of two numbers of its table and then the rest of it; tells whether all of it worked.
// guess: the difference is the count of the entries, without the free places.
bool Owner9c8e10::Function9c8e10(BSStorage& a_storage)
{
    bool saved = a_storage.WriteValue(unk10.Count()) == 0;
    if (saved) {
        Saver9c8e10 saver{ true, false, &a_storage };
        unk10.Function9c9940(saver);
        saved = saver.unk00;
    }
    return saved;
}
