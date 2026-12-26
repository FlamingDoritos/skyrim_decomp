// Source exposure: mixed (this project's unit for 0x1399e20; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Service_1395090, Settings_1395090, Target_1395090, Allocator_1395090, Owner_1395090: GUESS(low) STANDIN
// unk00, unk28, unk30, Call_1394380, a_settings, a_arg2, a_arg3, a_arg4, a_arg5, shared_ptr, MakeTarget_138fe30, a_allocator, a_service, StoreTarget_138ff90, a_place, a_value, Function1395090, a_arg1, GetService, service, settings, unk10, unk18, target, load, current, atomic_load: GUESS(low)
// bnet, AsyncOperationProxy: from the included headers, labelled there
#pragma once

#include "PeerLink1284e80.h"

#include <atomic>
#include <cstdint>
#include <memory>

struct Service_1395090;

// What the service keeps for its calls. A partial view.
struct Settings_1395090
{
    std::uint64_t unk00[5];  // 00
    std::uint64_t unk28;     // 28
    std::uint64_t unk30;     // 30
};

struct Target_1395090
{
    bnet::AsyncOperationProxy Call_1394380(Settings_1395090* a_settings, std::uint64_t a_arg2, std::uint64_t a_arg3, void* a_arg4, void* a_arg5);  // callee at 0x1394380
};

// guess: the allocator of the shared object, which has no members.
struct Allocator_1395090
{
};

std::shared_ptr<Target_1395090> MakeTarget_138fe30(const Allocator_1395090& a_allocator, Service_1395090* const& a_service);  // callee at 0x138fe30
void StoreTarget_138ff90(std::shared_ptr<Target_1395090>* a_place, std::shared_ptr<Target_1395090> a_value) noexcept;                   // callee at 0x138ff90

struct Owner_1395090
{
    bnet::AsyncOperationProxy Function1395090(void* a_arg1, void* a_arg2);  // compared: 0x1395090

    Service_1395090* GetService() const { return service; }

    Service_1395090*                service;   // 00
    Settings_1395090*               settings;  // 08
    std::uint64_t                   unk10;     // 10
    std::atomic<bool>               unk18;     // 18
    std::shared_ptr<Target_1395090> target;    // 20
};
