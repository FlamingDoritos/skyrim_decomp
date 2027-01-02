// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations, sibling code and CrashLogger PDB names through the included combat headers).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410c0000_f_f5.cpp:244 resembles CombatPath::IsRunning (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Code origin: original reconstruction from the pinned image listing; the path, request and search shapes follow the merged units Obj8a08c0 (unmapped/support) and FreeFunction_89be60 (unmapped/support).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the included CombatBehaviorThread.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// CombatPath, CombatPathT, CombatPathRequestGeneric, CombatPathDestinationNone, CombatPathingRequest, CombatApproachTargetSpeedController, CombatPathSpeedController: EXE_RTTI STANDIN; only the members used here are declared
// CombatBehaviorController, CurrentController, FailCurrentBehavior, CombatBehavior::CheckTargetChanged: as in CombatPath.h, labelled there
// CombatBehaviorController::combatController, CombatPath::actorhandle, CombatPath::state, CombatPath::last_state, CombatPath::speed, CombatPath::PathRetryTimer, CombatPath::timer, CombatPath::speedcontroller: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatPath::GetPathingRequest, CombatPath::Update, CombatPath::Start, CombatPathUtilities, CombatPathUtilities::CreatePath: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatPath::SetSpeedController, CombatPath::IsRunning, CombatPath::kFirstRunning, CombatPath::kLastRunning, CombatPathingRequest::SetGoalKind, GetGoalClientData, SetGoalClientData, kGoalKindMask, kGoalKindPoint, goalClientData, unk10, unk84, unkBC, CombatPathingRequest::options, CombatPathingRequest::flags, CombatPathSearch, context, enabled, active, unk0A, complete, pathingRequest, goal, search, unk00: GUESS(low)
// a_kind, a_data, a_actor, a_controller, a_speed, a_goal, a_search, a_request, a_target, a_distance, a_flags, a_path, thread: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "CombatBehaviorThread.h"
#include "CombatInventory.h"
#include "bscore/BSTSmartPointer.h"
#include "bscore/MemoryManager.h"

// The context that a running behavior tree reaches its fight through.
class CombatBehaviorController
{
public:
    void*             unk00[4];          // 00
    CombatController* combatController;  // 20
};
static_assert(offsetof(CombatBehaviorController, combatController) == 0x20, "CombatBehaviorController::combatController offset");

// The combat controller of the running behavior.
inline CombatController* CurrentController()
{
    const CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
    return thread->controller->combatController;
}

// Ends the running behavior without success.
inline void FailCurrentBehavior()
{
    CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
    thread->SetFailed(true);
    thread->Ascend();
}

// What the behaviors that move share.
class CombatBehavior
{
public:
    bool CheckTargetChanged();  // callee at 0x86d700
};

// The search request of a path.
class CombatPathingRequest : public CountedObject
{
public:
    // Says how the target point of the goal is meant, as BSPathingGoal::SetGoalKind in skyrim/ai/BGSProcedurePatrol_47a880.h.
    void SetGoalKind(std::uint8_t a_kind) { SetGoalClientData((GetGoalClientData() & ~kGoalKindMask) | a_kind); }

    // The byte that the owner of the request keeps with the place of the goal.
    std::uint8_t GetGoalClientData() const { return goalClientData; }
    void         SetGoalClientData(std::uint8_t a_data) { goalClientData = a_data; }

    static constexpr std::uint8_t kGoalKindMask = 0x03;
    static constexpr std::uint8_t kGoalKindPoint = 2;

    std::uint8_t  unk10[0x73];      // 10
    std::uint8_t  goalClientData;   // 83
    std::uint8_t  unk84[0x36];      // 84
    std::uint16_t options;          // BA
    std::uint8_t  unkBC[0x48];      // BC
    std::uint32_t flags;            // 104
};
static_assert(offsetof(CombatPathingRequest, goalClientData) == 0x83, "CombatPathingRequest::goalClientData offset");
static_assert(offsetof(CombatPathingRequest, options) == 0xBA, "CombatPathingRequest::options offset");
static_assert(offsetof(CombatPathingRequest, flags) == 0x104, "CombatPathingRequest::flags offset");

class CombatPath;

// Sets how fast the actor follows its path.
class CombatPathSpeedController : public CombatObject
{
public:
    virtual void UpdateSpeed(CombatPath* a_path) = 0;  // 05
};

// A way through the world that a fighting actor follows.
class CombatPath : public CombatObject
{
public:
    explicit CombatPath(Actor* a_actor);                  // callee at 0x8d8ba0
    ~CombatPath() override;                               // 00
    std::uint32_t GetObjectType() override;               // 02
    virtual CombatPathingRequest* GetPathingRequest();    // 05

    void Update();                                                       // callee at 0x8d8da0
    void Start();                                                        // callee at 0x8d9000
    void SetSpeedController(CombatPathSpeedController* a_controller);    // callee at 0x8d9500
    void Function8d95e0(std::uint32_t a_speed);                          // callee at 0x8d95e0
    void Function8da190();                                               // callee at 0x8da190

    // The path is still being planned or followed.
    bool IsRunning() const { return state >= kFirstRunning && state <= kLastRunning; }

    // The engine heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    static constexpr std::uint32_t kFirstRunning = 1;
    static constexpr std::uint32_t kLastRunning = 3;

    ActorHandle                actorhandle;      // 10
    std::uint32_t              state;            // 14
    std::uint32_t              last_state;        // 18
    std::uint32_t              speed;            // 1C
    AITimer                    PathRetryTimer;   // 20
    AITimer                    timer;            // 28
    CombatPathSpeedController* speedcontroller;  // 30
};
static_assert(sizeof(CombatPath) == 0x38, "CombatPath size");

// How a path is searched for; the fields are provisional.
struct CombatPathSearch
{
    void*        context = nullptr;  // 00
    bool         enabled = false;    // 08
    bool         active = false;     // 09
    std::uint8_t unk0A;              // 0A, left unset
    bool         complete = false;   // 0B
};
static_assert(sizeof(CombatPathSearch) == 0x10, "CombatPathSearch size");

// The request part of a path: the request, what it is to reach and how to search.
template <class Goal>
struct CombatPathRequestGeneric
{
    // Starts without an outstanding request.
    CombatPathRequestGeneric(const Goal& a_goal, const CombatPathSearch& a_search) : pathingRequest{ nullptr }, goal(a_goal), search(a_search) {}

    BSTSmartPointer<CombatPathingRequest> pathingRequest;  // 00
    Goal                                  goal;            // 08
    CombatPathSearch                      search;
};

// A path that leads to no fixed place.
struct CombatPathDestinationNone
{
    std::uint64_t unk00;  // 00, never set
};

// A path put together from a request part and a destination part.
template <class Request, class Destination>
class CombatPathT : public CombatPath, public Request, public Destination
{
public:
    // Takes the goal and the search of the request with a request of its own.
    CombatPathT(Actor* a_actor, const Request& a_request) : CombatPath(a_actor), Request(a_request.goal, a_request.search) {}
    ~CombatPathT() override;  // 00
};

// Makes paths to actors and places.
class CombatPathUtilities
{
public:
    static CombatPath* CreatePath(Actor* a_actor, TESObjectREFR* a_target, float a_distance, std::uint32_t a_flags);  // callee at 0x8ecc80
};
