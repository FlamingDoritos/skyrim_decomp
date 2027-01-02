// Source exposure: mixed (run-time type information of the image; community headers; sibling code and symbol-file names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSynchronizedAnimationInstance: EXE_RTTI STANDIN; declared again because the merged BGSSynchronizedAnimationInstance_54d4c0.h has no virtual functions
// hkReferencedObject, AddReference, RemoveReference: from bshavok/hkReferencedObject_aa26b0.h, labelled there
// BSTArray, BSTArrayHeapAllocator, BSTArrayIterator: from bscore/BSTArray_ce0a20.h, labelled there; BSReadWriteLock, BSReadLockGuard, BSWriteLockGuard: from bscore/BSReadWriteLock.h, labelled there
// SynchronizedAnimations, HasRecord, Remove, Matches5504b0, Stop5504b0, a_handle, a_place, place, a_position, a_object, RemoveReference, SaveGame, InstancePointer5504b0, InstanceArray5504b0, Stop, instance, instances, lock, guard, it, unk00, a_buffer, a_other, Slot01 to Slot06: GUESS(low)
// SynchronizedAnimations::Remove: GUESS(low); the merged TESObjectREFR_2fd630.h calls it DispatchTarget5504b0, on stand-in types and with a number as its result
// SyncedReference5503f0, GetHandle, handle, a_reference: GUESS(low); as in the merged SynchronizedAnimations_5503f0.h, which cannot be included because it declares SynchronizedAnimations with an array of plain pointers
// BGSSaveGameBuffer, SaveDataEndian: from skyrim_shared/saveload/BGSSaveGameBuffer_639f00.h, labelled there
// count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSTArray_ce0a20.h"
#include "../../bshavok/hkReferencedObject_aa26b0.h"

#include "../../skyrim_shared/saveload/BGSSaveGameBuffer_639f00.h"

// A reference that plays along, kept as the number of its handle.
struct SyncedReference5503f0
{
    // Gives the number of the reference.
    std::uint32_t GetHandle() const { return handle; }

    std::uint32_t handle;  // 00
};

// An animation that several references play together. Partial view: the slots after 07 and the members are left out.
class BGSSynchronizedAnimationInstance : public hkReferencedObject
{
public:
    ~BGSSynchronizedAnimationInstance() override;  // 00
    virtual void Slot01();                         // 01
    virtual void Slot02();                         // 02
    virtual void Slot03();                         // 03
    virtual void Slot04();                         // 04
    virtual void Slot05();                         // 05
    virtual void Slot06();                         // 06
    virtual void Stop();                           // 07; guess: called when a reference leaves

    void SaveGame(BGSSaveGameBuffer* a_buffer);        // callee at 0x54dd10
    bool HasRecord(const std::uint32_t& a_handle);  // callee at 0x54d4c0
};

// Holds one reference to an instance.
class InstancePointer5504b0
{
public:
    InstancePointer5504b0(const InstancePointer5504b0& a_other)
    {
        if (a_other.instance) {
            a_other.instance->AddReference();
        }
        instance = a_other.instance;
    }

    ~InstancePointer5504b0()
    {
        if (instance) {
            instance->RemoveReference();
        }
    }

    // Holds another instance, or none, and lets go of the one it had.
    InstancePointer5504b0& operator=(BGSSynchronizedAnimationInstance* a_object)
    {
        if (a_object) {
            a_object->AddReference();
        }
        if (instance) {
            instance->RemoveReference();
        }
        instance = a_object;
        return *this;
    }

    BGSSynchronizedAnimationInstance* operator->() const { return instance; }

private:
    BGSSynchronizedAnimationInstance* instance;  // 00
};

// The instances of a list.
using InstanceArray5504b0 = BSTArray<InstancePointer5504b0, BSTArrayHeapAllocator>;

// Removes one instance and returns the place of the one that followed it.
// noinline: own body at 0x552030; 0x5504b0 calls it there.
template <>
InstanceArray5504b0::Iterator InstanceArray5504b0::Remove(Iterator a_position);  // callee at 0x552030

// A list of synchronized animations with a lock.
class SynchronizedAnimations
{
public:
    // Writes the number of animations and each of them.
    void SaveGame(BGSSaveGameBuffer* a_buffer);  // compared: 0x550b60

    // Stops and drops every animation that a reference plays in.
    void Remove(const SyncedReference5503f0& a_reference);  // compared: 0x5504b0

    std::uint64_t       unk00;      // 00
    InstanceArray5504b0 instances;  // 08
    BSReadWriteLock     lock;       // 20
};
static_assert(offsetof(SynchronizedAnimations, lock) == 0x20, "SynchronizedAnimations::lock offset");
