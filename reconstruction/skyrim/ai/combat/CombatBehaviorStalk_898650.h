// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations, sibling code and CrashLogger PDB names through the included combat headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the included CombatBehaviorThread.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// kNextAttack, kFollowThrough: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in skyrim_shared/actors/Character_6cb940.h
// IsAttackStateEnding, a_state: GUESS(low)
// CombatBehaviorStalk_898650, Function898650, Function563320, GetFlankingContext89da50: GUESS(low) STANDIN
// CombatApproachTargetSpeedController: EXE_RTTI STANDIN; as in CombatApproachTargetSpeedController_8edf60.h, labelled there
// CombatBehaviorContextFlankingMovement::CheckShouldStop: as in CombatPath.h, labelled there
// targetHandle, innerDistance, outerDistance, pathDistance, maxSpeed, timer, flags, kMatchingSpeed, kRunSpeed, IsMatchingSpeed, path, a_target, a_innerDistance, a_margin, a_controller, a_distance: GUESS(low)
// fCombatFlankingStalkTimeMax: OBSERVED; the setting's own name string in the image
// Adapted bodies: NiPointer::~NiPointer and NiPointer::operator=(T*) (the sibling sources named here, via gamebryo/nimain/NiPointer.h); NiRefObject::NiRefObject and NiRefObject::DecRefCount after CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp (MIT, via gamebryo/nimain/NiRefObject.h); Setting::GetFloat (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/S/Setting.cpp, MIT, via Setting.h); CombatActorLock::CombatActorLock and CombatActorRef as in the merged CombatActorLock.h (via CombatController.h); the release of a reference to an actor (via skyrim_shared/refs/BSHandleRefObject.h, credited there)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (similar body: NiPointer::~NiPointer)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (similar body: NiPointer::~NiPointer)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:72 (similar body: NiPointer::operator=(const NiPointer&); operator=(T*) is at line 61 there)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2_2.cpp:1754 (similar body: NiPointer::operator=(const NiPointer&); operator=(T*) is at line 1746 there)
#pragma once

#include <cfloat>

#include "CombatPathT_8835e0.h"
#include "Setting.h"

extern Setting fCombatFlankingStalkTimeMax;  // data at 0x20a2360

// The function at 0x563320.
bool Function563320(CombatController* a_controller, float a_distance);  // compared: 0x563320

// The context of the behaviors that go around the target.
class CombatBehaviorContextFlankingMovement
{
public:
    bool CheckShouldStop(float a_distance);  // compared: 0x896e80
};

// Keeps a path's speed to that of the target while the actor closes in.
class CombatApproachTargetSpeedController : public CombatPathSpeedController
{
public:
    // Follows the target between the inner distance and that distance plus the margin.
    CombatApproachTargetSpeedController(ActorHandle a_target, float a_innerDistance, float a_margin) :
        targetHandle(a_target), innerDistance(a_innerDistance), outerDistance(a_innerDistance + a_margin), pathDistance(FLT_MAX), maxSpeed(kRunSpeed), flags(0)
    {}
    std::uint32_t GetObjectType() override;          // 02
    void          UpdateSpeed(CombatPath* a_path) override;  // 05

    // Tells whether the actor goes at the speed of its target.
    bool IsMatchingSpeed() const { return (flags & kMatchingSpeed) != 0; }

    static constexpr std::uint32_t kMatchingSpeed = 1;
    static constexpr std::uint32_t kRunSpeed = 3;

    ActorHandle   targetHandle;   // 10
    float         innerDistance;  // 14
    float         outerDistance;  // 18
    float         pathDistance;   // 1C
    std::uint32_t maxSpeed;       // 20
    AITimer       timer;          // 24
    std::uint32_t flags;          // 2C
};
static_assert(sizeof(CombatApproachTargetSpeedController) == 0x30, "CombatApproachTargetSpeedController size");

// The behavior that closes in on the target.
class CombatBehaviorStalk_898650 : public CombatBehavior
{
public:
    void Function898650();  // compared: 0x898650
    CombatBehaviorContextFlankingMovement* GetFlankingContext89da50();  // callee at 0x89da50

    NiPointer<CombatPath> path;   // 00
    AITimer               timer;  // 08
};
