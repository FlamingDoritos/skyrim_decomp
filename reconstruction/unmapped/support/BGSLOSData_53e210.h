// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiRefObject, BGSLOSData: EXE_RTTI STANDIN; partial
// g_objects331c620, unk08, unk10, unk18, unk20, unk24: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

// volatile: threads change the count through interlocked operations
extern volatile long g_objects331c620;  // guess: how many objects exist

class NiRefObject
{
public:
    NiRefObject() :
        unk08(0)
    {
        // threads make objects at the same time, so they are counted atomically
        _InterlockedIncrement(&g_objects331c620);
    }
    virtual ~NiRefObject();  // 00

    // volatile: threads change the count through interlocked operations
    volatile long unk08;  // 08
};

class BGSLOSData : public NiRefObject
{
public:
    BGSLOSData();
    virtual ~BGSLOSData();  // 00

    void* unk10;  // 10
    void* unk18;  // 18
    std::uint32_t unk20;  // 20
    std::uint16_t unk24;  // 24
};
