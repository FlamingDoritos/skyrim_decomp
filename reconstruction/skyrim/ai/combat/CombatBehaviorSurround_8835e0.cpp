// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations, sibling code and CrashLogger PDB names through the included combat headers).
// Code origin: original reconstruction from the pinned image listing; the bodies under Adapted bodies come through the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the included CombatBehaviorThread.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Names as labelled in the header.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x8835e0 CombatBehaviorSurround_8835e0::Function8835e0
// CI hash: 0x8835e0 ?Function8835e0@CombatBehaviorSurround_8835e0@@QEAAXXZ
// Adapted bodies: NiPointer::~NiPointer and NiPointer::operator=(T*) (the sibling sources named here, via gamebryo/nimain/NiPointer.h); NiRefObject::NiRefObject and NiRefObject::DecRefCount after CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp (MIT, via gamebryo/nimain/NiRefObject.h); Setting::GetFloat (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/S/Setting.cpp, MIT, via Setting.h); CombatActorLock::CombatActorLock and CombatActorRef as in the merged CombatActorLock.h (via CombatController.h); NiPoint3::NiPoint3 (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiPoint3.h, MIT, via CombatController.h); the release of a reference to an actor (via skyrim_shared/refs/BSHandleRefObject.h, credited there)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (similar body: NiPointer::~NiPointer)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (similar body: NiPointer::~NiPointer)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:72 (similar body: NiPointer::operator=(const NiPointer&); operator=(T*) is at line 61 there)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2_2.cpp:1754 (similar body: NiPointer::operator=(const NiPointer&); operator=(T*) is at line 1746 there)
#include "CombatBehaviorSurround_8835e0.h"

// Approaches the target when it is beyond the band, retreats when it is nearer, and fails without a path.
void CombatBehaviorSurround_8835e0::Function8835e0()
{
    const CombatActorLock attacker(CurrentController()->GetAttacker());
    const CombatActorLock target(CurrentController()->GetTarget());
    CombatController* const controller = CurrentController();
    const float reach = controller->inventory->optimalMinRange;
    float minimum = 0.0f;
    float maximum = 0.0f;
    CombatAIFormulas::CalcAdvanceRanges(attacker.actor, target.actor, &minimum, &maximum);
    const float nearRange = minimum + reach + fCombatSurroundDistanceMin.GetFloat();
    const float farRange = minimum + reach + fCombatSurroundDistanceMax.GetFloat();
    const float middle = (farRange + nearRange) * 0.5f;
    if (CheckLocation563180(controller, target.actor->GetWorldLocation(), middle)) {
        const float distance = CombatUtilities::CalculateDistanceSquared(attacker.actor, target.actor);
        if (distance > farRange * farRange) {
            path = CombatPathUtilities::CreatePath(attacker.actor, target.actor, middle, 3);
            CombatPathingRequest* const request = path->GetPathingRequest();
            request->SetGoalKind(CombatPathingRequest::kGoalKindPoint);
            path->GetPathingRequest()->options |= 1;
            path->Start();
        } else if (distance < nearRange * nearRange) {
            const SurroundGoal_8835e0 goal(target.actor->position, middle);
            const CombatPathSearch search;
            using Request = CombatPathRequestGeneric<SurroundGoal_8835e0>;
            auto* const next = new CombatPathT<Request, CombatPathDestinationNone>(attacker.actor, Request(goal, search));
            next->Function8da190();
            next->Function8d95e0(3);
            path = next;
            path->GetPathingRequest()->options |= 1;
            path->Start();
        }
    }
    if (!path) {
        FailCurrentBehavior();
    }
}
