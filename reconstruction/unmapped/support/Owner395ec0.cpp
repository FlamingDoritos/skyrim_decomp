// Source exposure: mixed (community declarations through the included shared header; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x395ec0 Owner395ec0::Function395ec0
// CI hash: 0x395ec0 ?Function395ec0@Owner395ec0@@QEAA_NPEAVTESFile@@@Z
#include "Owner395ec0.h"

// Reads the number of its form, up to the chunk that ends the entry; tells whether the chunk had the length of one number.
bool Owner395ec0::Function395ec0(TESFile* a_file)
{
    for (std::uint32_t kind = a_file->GetCurrentSubRecordType(); kind != 0; kind = a_file->GetCurrentSubRecordType()) {
        switch (kind) {
        case kTagPRKF:
            return true;
        case kTagDATA: {
            if (a_file->GetChunkSize() != sizeof(std::uint32_t)) {
                return false;
            }
            std::uint32_t id = 0;
            TESFileNumbers::ReadNumber(*a_file, id);
            unk10 = reinterpret_cast<Form395ec0*>(static_cast<std::uintptr_t>(id));
            break;
        }
        default:
            break;
        }
        if (!a_file->SeekNextSubrecord()) {
            return true;
        }
    }
    return true;
}
