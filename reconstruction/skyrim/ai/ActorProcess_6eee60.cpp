// Source exposure: mixed (community declarations; sibling decompilation code; merged units of this repository; the pinned image listing; the sources the included headers name).
// Code origin: original; the helpers of the included headers that run here are named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x6eee60 ActorProcess::ReturnToPost6eee60
// CI hash: 0x6eee60 ?ReturnToPost6eee60@ActorProcess@@QEAAXPEAVActor@@PEAVGuardActorPackageData@@@Z
// Adapted bodies: BSPointerHandleManagerInterface::GetSmartPointer, IncRefCount, DecRefCount, NiPointer and BSPointerHandleSmartPointer as skyrim/ai/ActorProcess_7016d0.h adapts them from the merged units it names; the NiPoint3 constructors and assignment of gamebryo/nimain/NiPoint3_2dfa60.h (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp, MIT); AutoMemContext::AutoMemContext of bscore/AutoMemContext.h (similar to the sibling constructor below, CC0-1.0); BSTSmartPointer of this unit's header
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 (AutoMemContext::AutoMemContext, as the merged bscore/AutoMemContext.h cites it; not opened; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_9_f4.cpp:376 (BSTSmartPointer, as the merged bscore/BSTSmartPointer_194880.h cites it; not opened; CC0-1.0)
#include "ActorProcess_6eee60.h"

static constexpr std::uint32_t kPathingContext = 0x4E;
static constexpr int           kLocationPackageStart = 2;
static constexpr int           kLocationEditorLocation = 3;
static constexpr int           kLocationLinkedReference = 6;
static constexpr std::uint8_t  kGoalKind = 2;
static constexpr float         kRadiusScale = 0.5f;
static constexpr float         kMinimumRadius = 15.0f;

// Sends an actor with a guard package back: to the place its editor put it, or to what the package location names, and
// otherwise to the reference that the process has as target. Does nothing without a place to go.
void ActorProcess::ReturnToPost6eee60(Actor* a_actor, GuardActorPackageData* a_data)
{
    TESObjectREFR* target = nullptr;
    NiPoint3       location(0.0f, 0.0f, 0.0f);
    TESObjectCELL* cell = nullptr;
    TESWorldSpace* worldSpace = nullptr;

    TESPackage* package = GetRunOncePackage();
    if (!package) {
        package = currentPackage.package;
    }
    PackageLocation* const packLoc = package->packLoc;
    PackageTarget* const   packTarg = package->packTarg;
    if (packLoc && packLoc->Function4a3480() == kLocationEditorLocation) {
        location = a_actor->GetEditorLocCoord();
        cell = a_actor->Function6767e0();
        worldSpace = a_actor->Function6767c0();
    } else {
        if (packLoc) {
            if (packLoc->Function4a3480() == kLocationPackageStart) {
                target = a_actor;
            } else if (packLoc->Function4a3480() == kLocationLinkedReference) {
                target = a_actor->GetLinkedRef(nullptr);
            } else {
                const BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> held(unk118);
                target = packLoc->Function4a3550();
                if (!target && !GetRunOncePackage()) {
                    target = held.get();
                }
            }
        }
        if (!target) {
            const BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> current(this->target);
            target = current.get();
        }
    }

    float radius;
    if (packLoc) {
        radius = static_cast<float>(package->GetLocationRadius(a_actor));
    } else if (packTarg) {
        radius = static_cast<float>(packTarg->GetTargValue());
    } else {
        radius = g_defaultPostRadius1b5be98;
    }
    radius *= kRadiusScale;
    radius = radius > kMinimumRadius ? radius : kMinimumRadius;

    if (target) {
        const AutoMemContext            context(kPathingContext);
        BSTSmartPointer<PathingRequest> request(new PathingRequest);
        a_actor->BuildRequest(request, target->data.location, target->GetParentCell(), target->GetWorldSpace(), radius, nullptr);
        request->SetGoalKind(kGoalKind);
        a_actor->SetPathfindingGoal(request);
        a_data->state = GuardActorPackageData::kOnDuty;
    } else if (cell || worldSpace) {
        const AutoMemContext            context(kPathingContext);
        BSTSmartPointer<PathingRequest> request(new PathingRequest);
        a_actor->BuildRequest(request, location, cell, worldSpace, radius, nullptr);
        request->SetGoalKind(kGoalKind);
        a_actor->SetPathfindingGoal(request);
        a_data->state = GuardActorPackageData::kOnDuty;
    }
}
