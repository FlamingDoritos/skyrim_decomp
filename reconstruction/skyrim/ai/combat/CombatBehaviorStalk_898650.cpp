// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations, sibling code and CrashLogger PDB names through the included combat headers).
// Code origin: original reconstruction from the pinned image listing; the bodies under Adapted bodies come through the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the included CombatBehaviorThread.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Names as labelled in the header.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x898650 CombatBehaviorStalk_898650::Function898650
// CI hash: 0x898650 ?Function898650@CombatBehaviorStalk_898650@@QEAAXXZ
// Adapted bodies: NiPointer::~NiPointer and NiPointer::operator=(T*) (the sibling sources named here, via gamebryo/nimain/NiPointer.h); NiRefObject::NiRefObject and NiRefObject::DecRefCount after CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp (MIT, via gamebryo/nimain/NiRefObject.h); Setting::GetFloat (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/S/Setting.cpp, MIT, via Setting.h); CombatActorLock::CombatActorLock and CombatActorRef as in the merged CombatActorLock.h (via CombatController.h); the release of a reference to an actor (via skyrim_shared/refs/BSHandleRefObject.h, credited there)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (similar body: NiPointer::~NiPointer)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (similar body: NiPointer::~NiPointer)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:72 (similar body: NiPointer::operator=(const NiPointer&); operator=(T*) is at line 61 there)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2_2.cpp:1754 (similar body: NiPointer::operator=(const NiPointer&); operator=(T*) is at line 1746 there)
#include "CombatBehaviorStalk_898650.h"

// Two attack states that the included declaration of the enumeration leaves out.
constexpr ATTACK_STATE_ENUM kNextAttack = static_cast<ATTACK_STATE_ENUM>(4);
constexpr ATTACK_STATE_ENUM kFollowThrough = static_cast<ATTACK_STATE_ENUM>(5);

// Whether an attack has hit and goes on to the next one or follows through.
inline bool IsAttackStateEnding(ATTACK_STATE_ENUM a_state)
{
    return a_state >= kNextAttack && a_state <= kFollowThrough;
}

// Closes in on a distant target, and leaves the behavior when it has run too long or the target changed.
void CombatBehaviorStalk_898650::Function898650()
{
    const CombatActorLock attacker(CurrentController()->GetAttacker());
    const ATTACK_STATE_ENUM attackState = static_cast<ATTACK_STATE_ENUM>(attacker.actor->attackState);
    if (CheckTargetChanged()) {
        g_currentThread_tls_0x6a0->Ascend();
    } else {
        const float elapsed = g_clock324430c - timer.aiTimer;
        if (elapsed > fCombatFlankingStalkTimeMax.GetFloat() ||
            (elapsed > timer.timer && (attackState == ATTACK_STATE_ENUM::kNone || IsAttackStateEnding(attackState)))) {
            g_currentThread_tls_0x6a0->Ascend();
        } else {
            CombatController* const controller = CurrentController();
            const CombatInventory* const inventory = controller->inventory;
            const float reach = inventory->optimalMinRange;
            if (path) {
                path->Update();
                if (path->IsRunning() && static_cast<CombatApproachTargetSpeedController*>(path->speedcontroller)->IsMatchingSpeed() &&
                    GetFlankingContext89da50()->CheckShouldStop(inventory->optimalMinRange)) {
                    path = nullptr;
                } else if (!path->IsRunning()) {
                    path = nullptr;
                }
            } else {
                const CombatActorLock target(controller->GetTarget());
                const float range = inventory->maxRange;
                if (CombatUtilities::CalculateDistanceSquared(attacker.actor, target.actor) >= range * range && Function563320(controller, reach)) {
                    path = CombatPathUtilities::CreatePath(attacker.actor, target.actor, reach, 2);
                    path->SetSpeedController(new CombatApproachTargetSpeedController(CurrentController()->targetHandle, reach, fCombatFlankingStalkRange.GetFloat()));
                    path->GetPathingRequest()->SetGoalKind(CombatPathingRequest::kGoalKindPoint);
                    path->Start();
                }
            }
        }
    }
}
