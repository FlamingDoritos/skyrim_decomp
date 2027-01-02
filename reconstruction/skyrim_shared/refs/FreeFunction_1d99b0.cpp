// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included headers, labelled there; a sibling source is cited for a resemblance only).
// Code origin: adapted in part: the refresh of the door collision follows TESObjectREFR::sub_1401893D0 of the merged unit skyrim_shared/refs/TESObjectREFR_1d9d90.cpp; the rest is drafted from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1d99b0 Function1d99b0
// CI hash: 0x1d99b0 ?Function1d99b0@@YAXPEAVTESObjectREFR@@PEAVNiControllerSequence@@@Z
// Adapted bodies: TESObjectREFR::sub_1401893D0 (the collision refresh) from skyrim_shared/refs/TESObjectREFR_1d9d90.cpp; the handle lookup and the smart pointers run through the merged skyrim_shared/refs/BSPointerHandleLookup.h, whose own lines credit them
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14020fc00.cpp:550 resembles EmptyHandle (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
#include "FreeFunction_1d99b0.h"

#include <cstring>

// The handle that names nothing.
static inline ObjectRefHandle EmptyHandle()
{
    ObjectRefHandle handle;
    handle.handle = g_invalidHandle219e55c;
    return handle;
}

// Finishes a door sequence that opened or closed: refreshes the collision of the 3D, lets the base object react to the reference that
// caused it and tells the scripts.
// Open, Close: OBSERVED; the two sequence names that the code tests.
void Function1d99b0(TESObjectREFR* a_ref, NiControllerSequence* a_sequence)
{
    if (!a_ref || !a_sequence) {
        return;
    }

    // The two names stand here as text because the code compares their characters in place, as in the merged unit named above.
    // literal: OBSERVED; compared inline
    const bool doorSequence = std::strcmp(a_sequence->name.value, "Open") == 0 || std::strcmp(a_sequence->name.value, "Close") == 0;
    if (!g_disableDoorCollisionUpdate1d9d90 && doorSequence) {
        NiAVObject* root = a_ref->Get3D2();
        if (root) {
            if (IsTaskPoolRequired()) {
                g_taskQueueInterface->Function6683f0(root, nullptr, 0);
            } else if (a_ref->parentCell) {
                bhkWorld* world = a_ref->parentCell->GetbhkWorld();
                if (world) {
                    world->UpdateCollision(root, true, true, 0, false);
                }
            }
        }
    }

    // literal: OBSERVED; compared inline
    if (std::strcmp(a_sequence->name.value, "Open") == 0) {
        const ObjectRefHandle activeRef = a_ref->extraList.GetOpenCloseActivateRef();
        if (activeRef.handle != g_invalidHandle219e55c) {
            const RefPtr17ebe0      activator(activeRef);
            BGSOpenCloseForm* const form = GetOpenCloseForm(a_ref->data.objectReference);
            if (form) {
                form->HandleOpen(a_ref, activator.get());
            }
            a_ref->extraList.Function169170(EmptyHandle());
            if (activator.get() == PlayerCharacter::singleton && form && form->Unk_03()) {
                PlayerCharacter::singleton->ResetUnk8E4();
            }
        }
        GetScriptEventSourceHolder()->SendOpenCloseEvent(RefPtr17ed00(a_ref->GetHandle()), RefPtr17ebe0(activeRef), true);
    } else if (
        // literal: OBSERVED; compared inline
        std::strcmp(a_sequence->name.value, "Close") == 0) {
        const ObjectRefHandle activeRef = a_ref->extraList.GetOpenCloseActivateRef();
        if (activeRef.handle != g_invalidHandle219e55c) {
            const RefPtr17ebe0      activator(activeRef);
            BGSOpenCloseForm* const form = GetOpenCloseForm(a_ref->data.objectReference);
            if (form) {
                form->HandleClose(a_ref, activator.get());
            }
            a_ref->extraList.Function169170(EmptyHandle());
        }
        GetScriptEventSourceHolder()->SendOpenCloseEvent(RefPtr17ed00(a_ref->GetHandle()), RefPtr17ebe0(activeRef), false);
    }
}
