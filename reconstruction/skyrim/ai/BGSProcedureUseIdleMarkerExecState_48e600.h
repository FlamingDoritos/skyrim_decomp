// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; names from a 2013 map; the executable's run-time type information; the pinned image listing; the sources the included headers name; a sibling symbol map).
// Code origin: original; the declarations copy those of the merged headers named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none of its own; the handle lookup and the smart pointers run through the merged skyrim_shared/refs/BSPointerHandleLookup.h, whose own lines credit them
// IdleArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; as in the merged skyrim/ai/AIProcess_704750.h
// IdleArrayAllocator, IdleArrayAllocator::heap, IdleArrayAllocator::buffer, IdleArrayAllocator::capacity: GUESS(low) STANDIN; as in the merged skyrim/ai/AIProcess_704750.h
// BGSProcedureUseIdleMarkerExecState: EXE_RTTI
// UpdateAtTarget, BGSProcessContext: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim/ai/BGSProcedureUseIdleMarkerExecState_48dcf0.h
// BGSProcessContext::SetNodeSucceeded, BGSIdleCollection::GetPickType: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSProcedureUseIdleMarkerExecState::newPackage, BGSProcedureUseIdleMarkerExecState::target, BGSProcedureUseIdleMarkerExecState::currentIdle, BGSProcedureUseIdleMarkerExecState::packageIdleNumber, ProcessParams, ProcessParams::actor, BGSProcessContext::params: GUESS(low); as in the merged skyrim/ai/BGSProcedureUseIdleMarkerExecState_48dcf0.h
// TESBoundObject, TESObjectREFR, Actor, AIProcess, BGSIdleCollection, BGSIdleMarker, NiPoint3, NiMatrix3, NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// TESObjectREFR::objectReference, Actor::boolBits, Actor::currentProcess, BGSIdleCollection::idleFlags, BGSIdleCollection::idleCount, AIProcess::StopCurrentIdle, AIProcess::SetupSpecialIdle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::ShouldRotateToTrack: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim_shared/actors/Actor_6b3f20.h
// BGSIdleCollection::IdleFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IdleArrayAllocator::Deallocate, AIProcess::GetHeadNode: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSIdleCollection::PickType: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::position: CRASHLOGGER_PDB(59818@2026.10.24)
// NiMatrix3::ToEulerAnglesZXY, AIProcess::GetCurrentHeadTrackType: SYMBOLS(tesv-2013-map); as in merged units
// BGSIdleCollection::kPickRandom, BGSIdleCollection::kPickSequential, BGSIdleCollection::kDoOnce, BGSIdleMarker::collection, NiPoint3::GetUnclampedZAngle, NiAVObject::rotate, NiAVObject::translate: GUESS(low)
// BGSIdleCollection::CollectUsableIdles: GUESS(low); the name of the merged unmapped/support/BGSIdleCollection_1d82b0.h
// AIProcess::Function6f12b0, AIProcess::Function6ff3e0, AIProcess::Function6f5500, Actor::kShouldRotateToTrackShift, Actor::kParalyzedBit, Actor::IsParalyzed: GUESS(low)
// fIdleMarkerAngleTolerance: OBSERVED; the setting's own name in the image
// a_context, a_actor, a_target, a_idles, a_capacity, a_index, a_rhs, a_x, a_y, a_z, a_value, a_forceIdleStop, a_action, a_idle, a_checkConditions, a_skipStop: GUESS(low)
// Similar short helper: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:33 resembles NiPoint3::operator- (found by the similarity check after the draft; nothing was adapted from it)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:104 resembles NiPoint3::operator- (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"
#include "../../bsmain/SettingT.h"
#include "../../skyrim_shared/forms/TESForm.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class GameSettingCollection;
class TESIdleForm;
class TESObjectREFR;
class Actor;
class AIProcess;

extern "C" __declspec(dllimport) int __cdecl rand();

extern SettingT<GameSettingCollection> fIdleMarkerAngleTolerance;  // data at 0x20a0e60

class NiPoint3
{
public:
    NiPoint3() {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    NiPoint3 operator-(const NiPoint3& a_rhs) const { return NiPoint3(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z); }
    float    GetUnclampedZAngle() const;  // callee at 0xedbe70

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class NiMatrix3
{
public:
    bool ToEulerAnglesZXY(float& a_z, float& a_x, float& a_y) const;  // callee at 0xedf800

    float entry[3][3];  // 00
};

class NiAVObject
{
public:
    std::uint8_t unk00[0x7C];  // 00
    NiMatrix3    rotate;       // 7C
    NiPoint3     translate;    // A0
};
static_assert(offsetof(NiAVObject, translate) == 0xA0, "NiAVObject::translate offset");

class TESBoundObject : public TESForm
{
public:
    std::uint8_t unk20[0x38];  // 20
};

// Has its storage from the scrap heap.
class IdleArrayAllocator
{
public:
    IdleArrayAllocator() : heap(nullptr), buffer(nullptr), capacity(0) {}

    void Deallocate();  // callee at 0xce11f0

    void*         heap;      // 00
    void*         buffer;    // 08
    std::uint32_t capacity;  // 10
};
static_assert(sizeof(IdleArrayAllocator) == 0x18, "IdleArrayAllocator size");

class IdleArray : public IdleArrayAllocator, public BSTArrayBase
{
public:
    explicit IdleArray(std::uint32_t a_capacity)
    {
        iSize = 0;
        InitialReserve(BSTArrayAllocatorFunctor<IdleArrayAllocator>(this), a_capacity, sizeof(TESIdleForm*));
    }

    ~IdleArray()
    {
        if (buffer) {
            Deallocate();
            iSize = 0;
        }
    }

    TESIdleForm*& operator[](std::uint32_t a_index) { return static_cast<TESIdleForm**>(buffer)[a_index]; }
};
static_assert(sizeof(IdleArray) == 0x20, "IdleArray size");

class BGSIdleCollection
{
public:
    enum PickType
    {
        kPickRandom = 0,
        kPickSequential = 1
    };

    enum IdleFlags
    {
        kDoOnce = 1 << 2
    };

    virtual ~BGSIdleCollection();  // 00

    PickType     GetPickType();  // callee at 0x1d7e30
    std::int32_t CollectUsableIdles(TESObjectREFR* a_actor, TESObjectREFR* a_target, IdleArray* a_idles);  // callee at 0x1d82b0

    std::uint8_t idleFlags;  // 08
    std::uint8_t idleCount;  // 09
};

class BGSIdleMarker : public TESBoundObject
{
public:
    BGSIdleCollection collection;  // 58
};
static_assert(offsetof(BGSIdleMarker, collection) == 0x58, "BGSIdleMarker::collection offset");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t    unk30[0x10];      // 30
    TESBoundObject* objectReference;  // 40
    std::uint8_t    unk48[0xC];       // 48
    NiPoint3        position;         // 54
};
static_assert(offsetof(TESObjectREFR, position) == 0x54, "TESObjectREFR::position offset");

class Actor : public TESObjectREFR
{
public:
    static constexpr std::uint32_t kShouldRotateToTrackShift = 22;
    static constexpr std::uint32_t kParalyzedBit = 31;

    bool ShouldRotateToTrack() const { return ((boolBits >> kShouldRotateToTrackShift) & 1) != 0; }
    bool IsParalyzed() const { return ((boolBits >> kParalyzedBit) & 1) != 0; }

    std::uint8_t  unk60[0x88];     // 60
    std::uint32_t boolBits;        // E8
    std::uint8_t  unkEC[0xC];      // EC
    AIProcess*    currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class AIProcess
{
public:
    std::int32_t GetCurrentHeadTrackType() const;  // callee at 0x6ff0e0
    NiAVObject*  GetHeadNode() const;              // callee at 0x727440
    bool         Function6f12b0();                 // callee at 0x6f12b0
    TESIdleForm* Function6ff3e0();                 // callee at 0x6ff3e0
    void         StopCurrentIdle(Actor* a_actor, bool a_forceIdleStop);  // callee at 0x6f0e30
    void         Function6f5500(float a_value);    // callee at 0x6f5500
    bool         SetupSpecialIdle(Actor* a_actor, std::uint32_t a_action, TESIdleForm* a_idle, bool a_checkConditions, bool a_skipStop,
        TESObjectREFR* a_target);  // callee at 0x6f0a20
};

struct ProcessParams
{
    Actor* actor;  // 00
};

struct BGSProcessContext
{
    void SetNodeSucceeded();  // callee at 0x4965e0

    ProcessParams* params;  // 00
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

class BGSProcedureUseIdleMarkerExecState
{
public:
    virtual ~BGSProcedureUseIdleMarkerExecState();  // 00

    void UpdateAtTarget(BGSProcessContext& a_context);

    bool            newPackage;         // 08
    ObjectRefHandle target;             // 0C
    TESIdleForm*    currentIdle;        // 10
    std::int32_t    packageIdleNumber;  // 18
};
static_assert(offsetof(BGSProcedureUseIdleMarkerExecState, target) == 0xC, "BGSProcedureUseIdleMarkerExecState::target offset");
