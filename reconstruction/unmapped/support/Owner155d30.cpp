// Source exposure: mixed (community declarations through the included shared header; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x155d30 Owner155d30::Function155d30
// CI hash: 0x155d30 ?Function155d30@Owner155d30@@QEAA_NPEAVTESFile@@@Z
#include "Owner155d30.h"

// Reads its values when the chunk is the one for them; the number of a form goes into its pointer.
bool Owner155d30::Function155d30(TESFile* a_file)
{
    if (a_file && a_file->GetCurrentSubRecordType() == kTagCOED) {
        Numbers155d30 numbers;
        a_file->ReadData(&numbers, sizeof(numbers));
        if (a_file->SwapsBytes()) {
            numbers.Swap();
        }
        unk00 = reinterpret_cast<Form155d30*>(static_cast<std::uintptr_t>(numbers.unk00));
        unk08 = numbers.unk04;
        unk10 = numbers.unk08;
        return true;
    }
    return false;
}
