// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; names from a 2013 map; the executable's run-time type information; the pinned image listing; the sources the included headers name; a sibling symbol map).
// Code origin: original, except NormalizeAngle, which is written as in the merged skyrim/ai/AIProcess_6ed650.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x48e600 BGSProcedureUseIdleMarkerExecState::UpdateAtTarget
// CI hash: 0x48e600 ?UpdateAtTarget@BGSProcedureUseIdleMarkerExecState@@QEAAXAEAUBGSProcessContext@@@Z
// Adapted bodies: NormalizeAngle, after the merged skyrim/ai/AIProcess_6ed650.cpp, which adapted it from the sibling momusdigital/f4_decomp@ac7151ed (CC0-1.0); the handle lookup and the smart pointers run through the merged skyrim_shared/refs/BSPointerHandleLookup.h, whose own lines credit them
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e5d180.cpp:1 (NormalizeAngle, by way of the merged unit; not opened; CC0-1.0)
// NormalizeAngle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); by way of the merged unit
#include "BGSProcedureUseIdleMarkerExecState_48e600.h"

#include <cmath>

// Angles are in radians; the tolerance setting is compared in degrees.
static constexpr float kPi = 3.14159265f;
static constexpr float kTwoPi = 6.28318531f;
static constexpr float kDegreesPerRadian = 180.0f / kPi;
static constexpr std::int32_t kHeadTrackType = 2;
static constexpr std::uint32_t kIdleAction = 0x40;
static constexpr std::uint32_t kIdleCapacity = 10;
static constexpr float kRandomIdleValue = 0.8f;
static constexpr float kSequentialIdleValue = -1.0f;

// Brings an angle into the range of half a turn to either side.
// NOTE: original: an angle above half a turn comes back mirrored (a turn less the angle). The caller uses only the size.
// NOTE: original: the test for an angle that is not zero has no effect; the merged skyrim/ai/AIProcess_6ed650.cpp has the same helper.
static inline float NormalizeAngle(float a_angle)
{
    if (a_angle != 0.0f) {
        if (a_angle < 0.0f) {
            if (a_angle <= -kPi) {
                a_angle += kTwoPi;
            }
        } else if (a_angle > kPi) {
            a_angle = kTwoPi - a_angle;
        }
    }
    return a_angle;
}

// Whether the actor's head is turned towards the marker, for an actor that is to turn to it.
static inline bool IsFacingMarker(Actor* a_actor, AIProcess* a_process, const TESObjectREFR* a_marker)
{
    if (a_process->GetCurrentHeadTrackType() == kHeadTrackType && a_actor->ShouldRotateToTrack()) {
        if (const NiAVObject* const head = a_process->GetHeadNode()) {
            const NiPoint3 toMarker = a_marker->position - head->translate;
            float          angleX = 0.0f;
            float          angleY = 0.0f;
            float          angleZ = 0.0f;
            head->rotate.ToEulerAnglesZXY(angleZ, angleX, angleY);
            const float angle = NormalizeAngle(toMarker.GetUnclampedZAngle() - angleZ);
            if (std::fabs(angle * kDegreesPerRadian) > fIdleMarkerAngleTolerance.data.f * kDegreesPerRadian) {
                return false;
            }
        }
    }
    return true;
}

// Uses the idle marker that the actor has reached: plays one of its idles, or stops the one that is playing.
void BGSProcedureUseIdleMarkerExecState::UpdateAtTarget(BGSProcessContext& a_context)
{
    BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> marker(target);
    Actor* const     actor = a_context.params->actor;
    AIProcess* const process = actor->currentProcess;
    if (!marker) {
        return;
    }
    if (IsFacingMarker(actor, process, marker.get()) && (!currentIdle || process->Function6f12b0()) && !actor->IsParalyzed()) {
        BGSIdleMarker* const idleMarker = static_cast<BGSIdleMarker*>(marker->objectReference);
        bool                 playIdle = true;
        if (currentIdle) {
            a_context.SetNodeSucceeded();
            if (idleMarker && (idleMarker->collection.idleFlags & BGSIdleCollection::kDoOnce)) {
                playIdle = false;
            }
        }
        if (process->Function6ff3e0()) {
            process->StopCurrentIdle(actor, false);
        } else if (playIdle) {
            if (idleMarker->collection.idleCount > 0) {
                IdleArray          idles(kIdleCapacity);
                const std::int32_t count = idleMarker->collection.CollectUsableIdles(actor, marker.get(), &idles);
                if (count != 0) {
                    switch (idleMarker->collection.GetPickType()) {
                    case BGSIdleCollection::kPickRandom: {
                        const std::uint32_t index = static_cast<std::uint32_t>(rand()) % count;
                        currentIdle = idles[index];
                        packageIdleNumber = index;
                        if (currentIdle) {
                            process->Function6f5500(kRandomIdleValue);
                        }
                        break;
                    }
                    case BGSIdleCollection::kPickSequential:
                        if (packageIdleNumber != -1 && packageIdleNumber + 1 < count) {
                            ++packageIdleNumber;
                        } else {
                            packageIdleNumber = 0;
                        }
                        currentIdle = idles[packageIdleNumber];
                        process->Function6f5500(kSequentialIdleValue);
                        break;
                    }
                    if (currentIdle && !actor->currentProcess->SetupSpecialIdle(actor, kIdleAction, currentIdle, false, false, nullptr)) {
                        currentIdle = nullptr;
                    }
                }
            } else if (!actor->currentProcess->SetupSpecialIdle(actor, kIdleAction, nullptr, false, false, nullptr)) {
                currentIdle = nullptr;
            }
        }
    }
}
