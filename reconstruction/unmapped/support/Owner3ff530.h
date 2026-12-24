// Source exposure: mixed (the pinned image listing and its run-time type information; the F3 sibling is cited only because the origin check of the project reported a resemblance; it was not opened).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpAllCdPointCollector, hkpCdPointCollector: EXE_RTTI STANDIN; partial
// Hits3ff530, Pointer3ff530, Owner3ff530: GUESS(low) STANDIN
// unk08, unk00, unk10, unk0C, Function3ff650, unk220, Clear: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00920000_o2_2.cpp:1707 resembles hkpAllCdPointCollector::hkpAllCdPointCollector (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>

class hkpCdPointCollector
{
public:
    virtual ~hkpCdPointCollector();  // 00

    float unk08;  // 08
};

// guess: an array whose first eight places are inside the object; the highest bit of the capacity marks that.
struct Hits3ff530
{
    Hits3ff530() :
        unk00(unk10),
        unk08(0),
        unk0C(0x80000008)
    {
    }

    void* unk00;  // 00
    std::int32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10[64];  // 10
};

class hkpAllCdPointCollector : public hkpCdPointCollector
{
public:
    hkpAllCdPointCollector() { Clear(); }
    virtual ~hkpAllCdPointCollector();  // 00; callee at 0x3ffbe0

    // Forgets all hits.
    void Clear()
    {
        unk10.unk08 = 0;
        unk08 = 3.40282e+38f;
    }

    Hits3ff530 unk10;  // 10
};

class Pointer3ff530
{
public:
    Pointer3ff530() :
        unk00(nullptr)
    {
    }
    ~Pointer3ff530();  // callee at 0x3ffbb0

    void* unk00;  // 00
};

class Owner3ff530
{
public:
    Owner3ff530();

    void Function3ff650();  // callee at 0x3ff650

    hkpAllCdPointCollector unk00;  // 00
    Pointer3ff530 unk220;  // 220
};
