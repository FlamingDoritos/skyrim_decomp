// Source exposure: mixed (run-time type information of the image; community headers; CrashLogger PDB names; sibling code and symbol-file names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5504b0 SynchronizedAnimations::Remove
// CI hash: 0x5504b0 ?Remove@SynchronizedAnimations@@QEAAXAEBUSyncedReference5503f0@@@Z
// 0x550b60 SynchronizedAnimations::SaveGame
// CI hash: 0x550b60 ?SaveGame@SynchronizedAnimations@@QEAAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: none in this file; SyncedReference5503f0::GetHandle in the header is the one of the merged SynchronizedAnimations_5503f0.h
#include "SynchronizedAnimations_550b60.h"

// Tells whether the animation at a place has a record of a reference.
static inline bool Matches5504b0(InstanceArray5504b0::Iterator a_place, const SyncedReference5503f0& a_reference)
{
    return (*a_place)->HasRecord(a_reference.GetHandle());
}

// Stops the animation at a place and lets go of it.
static inline void Stop5504b0(InstanceArray5504b0::Iterator a_place)
{
    (*a_place)->Stop();
    *a_place = nullptr;
}

void SynchronizedAnimations::Remove(const SyncedReference5503f0& a_reference)
{
    BSWriteLockGuard              guard(lock);
    InstanceArray5504b0::Iterator place = instances.Begin();
    while (place != instances.End()) {
        if (Matches5504b0(place, a_reference)) {
            Stop5504b0(place);
            place = instances.Remove(place);
        } else {
            ++place;
        }
    }
}

// Writes the number of animations and then each of them, under the read lock.
void SynchronizedAnimations::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    BSReadLockGuard     guard(lock);
    const std::uint32_t count = instances.QSize();
    a_buffer->SaveDataEndian(&count, sizeof(count), sizeof(count), 0);
    for (InstanceArray5504b0::Iterator it = instances.Begin(); it != instances.End(); ++it) {
        const InstancePointer5504b0 instance(*it);
        instance->SaveGame(a_buffer);
    }
}
