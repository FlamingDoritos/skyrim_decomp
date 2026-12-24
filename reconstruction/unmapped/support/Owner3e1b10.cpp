// Source exposure: mixed (community declarations through the included shared header; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x3e1b10 Owner3e1b10::Function3e1b10
// CI hash: 0x3e1b10 ?Function3e1b10@Owner3e1b10@@QEAA_NPEAVTESFile@@@Z
#include "Owner3e1b10.h"

// Reads its flags when their chunk is next, goes on, and reads the number of its form in the same way; tells whether the file goes on.
bool Owner3e1b10::Function3e1b10(TESFile* a_file)
{
    if (!a_file) {
        return false;
    }
    if (a_file->GetCurrentSubRecordType() == kTagQSDT) {
        a_file->ReadData(&unk14, sizeof(unk14));
    }
    if (!a_file->SeekNextSubrecord()) {
        return false;
    }
    if (a_file->GetCurrentSubRecordType() == kTagNAM0) {
        std::uint32_t id;
        TESFileNumbers::ReadNumber(*a_file, id);
        unk08 = reinterpret_cast<Form3e1b10*>(static_cast<std::uintptr_t>(id));
        if (!a_file->SeekNextSubrecord()) {
            return false;
        }
    }
    return true;
}
