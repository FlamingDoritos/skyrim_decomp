// Source exposure: mixed (community declarations through the included shared header; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x9c8e10 Owner9c8e10::Function9c8e10
// CI hash: 0x9c8e10 ?Function9c8e10@Owner9c8e10@@QEAA_NAEAVBSStorage@@@Z
#include "Owner9c8e10.h"

// Writes the count of its table, which is its size without the free places, and then the entries; tells whether all of it worked.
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
