// Source exposure: mixed (the pinned image listing; community declarations; the included headers, labelled there).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6b83b0 TESDataHandler::FindUniqueActorInFaction
// CI hash: 0x6b83b0 ?FindUniqueActorInFaction@TESDataHandler@@QEAAXEAEAUFactionMemberSearch6b83b0@@@Z
// AsNPC6b83b0, a_form, a_place, forms, place, candidate: GUESS(low)
// Adapted bodies: none in this file; the array walk is credited in the header
#include "TESDataHandler_6b83b0.h"

// The form as a character's base object, or null when it is something else.
static inline TESNPC* AsNPC6b83b0(TESForm* a_form)
{
    return a_form->formType == FormType::NPC ? static_cast<TESNPC*>(a_form) : nullptr;
}

inline bool FactionMemberSearch6b83b0::Visit(FormArray6b83b0::Iterator a_place)
{
    TESNPC* const candidate = AsNPC6b83b0(*a_place);
    if (!candidate || !candidate->IsUnique()) {
        return true;
    }
    if (!npc && candidate->IsInFaction(faction)) {
        npc = candidate;
    }
    actor = TESNPC::GetUniqueActor(candidate);
    if (actor && actor->IsInFaction(faction)) {
        npc = candidate;
        return false;
    }
    actor = nullptr;
    return true;
}

void TESDataHandler::FindUniqueActorInFaction(std::uint8_t a_type, FactionMemberSearch6b83b0& a_search)
{
    FormArray6b83b0& forms = formArrays[a_type];
    for (FormArray6b83b0::Iterator place = forms.Begin(); place != forms.End();) {
        if (a_search.Visit(place)) {
            ++place;
        } else {
            place = forms.End();
        }
    }
}
