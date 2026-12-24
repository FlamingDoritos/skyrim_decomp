// Source exposure: mixed (community declarations through the included shared header; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1557e0 Owner1557e0::Function1557e0
// CI hash: 0x1557e0 ?Function1557e0@Owner1557e0@@QEAAXAEAVTESFile@@I@Z
#include "Owner1557e0.h"

// Reads the value that belongs to the kind of the chunk.
void Owner1557e0::Function1557e0(TESFile& a_file, std::uint32_t a_kind)
{
    switch (a_kind) {
    case kTagETYP: {
        std::uint32_t id = 0;
        TESFileNumbers::ReadNumber(a_file, id);
        unk90.Unk_05(id);
        break;
    }
    case kTagMDOB: {
        std::uint32_t id = 0;
        TESFileNumbers::ReadNumber(a_file, id);
        unkA8 = reinterpret_cast<Form1557e0*>(static_cast<std::uintptr_t>(id));
        break;
    }
    case kTagDESC:
        Function1e12f0(this, a_file);
        break;
    default:
        break;
    }
}
