// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations, sibling code and CrashLogger PDB names through the included combat headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the included CombatBehaviorThread.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// CombatBehaviorSurround_8835e0, Function8835e0, SurroundGoal_8835e0, CheckLocation563180: GUESS(low) STANDIN
// CombatPathingGoalPolicyRetreat: EXE_RTTI
// center, radius, path, a_center, a_radius, a_controller, a_location: GUESS(low)
// Adapted bodies: NiPointer::~NiPointer and NiPointer::operator=(T*) (the sibling sources named here, via gamebryo/nimain/NiPointer.h); NiRefObject::NiRefObject and NiRefObject::DecRefCount after CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp (MIT, via gamebryo/nimain/NiRefObject.h); Setting::GetFloat (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/S/Setting.cpp, MIT, via Setting.h); CombatActorLock::CombatActorLock and CombatActorRef as in the merged CombatActorLock.h (via CombatController.h); NiPoint3::NiPoint3 (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiPoint3.h, MIT, via CombatController.h); the release of a reference to an actor (via skyrim_shared/refs/BSHandleRefObject.h, credited there)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (similar body: NiPointer::~NiPointer)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (similar body: NiPointer::~NiPointer)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:72 (similar body: NiPointer::operator=(const NiPointer&); operator=(T*) is at line 61 there)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2_2.cpp:1754 (similar body: NiPointer::operator=(const NiPointer&); operator=(T*) is at line 1746 there)
// fCombatSurroundDistanceMin, fCombatSurroundDistanceMax: OBSERVED; the setting's own name string in the image
#pragma once

#include "CombatPathT_8835e0.h"
#include "Setting.h"

extern Setting fCombatSurroundDistanceMin;  // data at 0x20a1f10
extern Setting fCombatSurroundDistanceMax;  // data at 0x20a1f28

// The function at 0x563180, here as a free function of the controller.
bool CheckLocation563180(CombatController* a_controller, const BGSWorldLocation& a_location, float a_radius);  // callee at 0x563180

// Where a retreating path leads away from.
struct SurroundGoal_8835e0
{
    // A circle to get out of.
    SurroundGoal_8835e0(const NiPoint3& a_center, float a_radius) : center(a_center), radius(a_radius) {}

    NiPoint3 center;  // 00
    float    radius;  // 0C
};

// The behavior that keeps the actor within a band of distances from its target.
class CombatBehaviorSurround_8835e0
{
public:
    void Function8835e0();  // compared: 0x8835e0

    NiPointer<CombatPath> path;  // 00
};
