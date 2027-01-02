// Source exposure: mixed (the pinned image listing; the included headers, labelled there).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x167b80 Function167b80
// CI hash: 0x167b80 ?Function167b80@@YAXPEAVExtraDataList@@PEAVTESObjectREFR@@@Z
// Adapted bodies: none.
#include "ExtraLinkedRef_167b80.h"

void Function167b80(ExtraDataList* a_list, TESObjectREFR* a_owner)
{
    ForEachLinkedRef(*a_list, [a_owner](const ExtraLinkedRef::LinkedRef& a_link) {
        TESObjectREFR* const ref = a_link.refr;
        if (ref) {
            RemoveLinkedRefChild(&ref->extraList, a_owner->CreateRefHandle());
        }
    });
}
