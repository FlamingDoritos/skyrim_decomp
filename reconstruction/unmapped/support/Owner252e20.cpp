// Source exposure: mixed (community declarations through the included shared header; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x252e20 Owner252e20::Function252e20
// CI hash: 0x252e20 ?Function252e20@Owner252e20@@QEAA_NPEAVTESFile@@@Z
#include "Owner252e20.h"

// Reads its list or the number of its form, whichever the chunk holds; tells whether there was a file.
bool Owner252e20::Function252e20(TESFile* a_file)
{
    if (a_file) {
        switch (a_file->GetCurrentSubRecordType()) {
        case kTagRDSA:
            unk18.Function2535c0(a_file);
            break;
        case kTagRDMO: {
            std::uint32_t id = 0;
            TESFileNumbers::ReadNumber(*a_file, id);
            Form252e20* const form = reinterpret_cast<Form252e20*>(static_cast<std::uintptr_t>(id));
            if (form != unk10) {
                unk10 = form;
            }
            break;
        }
        default:
            break;
        }
        return true;
    }
    return false;
}
