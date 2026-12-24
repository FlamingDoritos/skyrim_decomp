// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkAabbTreeQueryUtils, Collector, AllHitsCollector, hkAabbTreeAabb, hkAabbTreeAabb16, hkAabbTreeData: EXE_RTTI STANDIN; partial
// InplaceArray1138910: GUESS(low) STANDIN
// unk00, unk10, unk08, unk0C, Box, Index, T, N: GUESS(low)
#pragma once

#include <cstdint>

// guess: an array whose first places are inside the object; the highest bit of the capacity marks that.
template <class T, std::int32_t N>
struct InplaceArray1138910
{
    InplaceArray1138910() :
        unk00(unk10),
        unk08(0),
        unk0C(0x80000000 | N)
    {
    }

    T* unk00;  // 00
    std::int32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    T unk10[N];  // 10
};

namespace hkAabbTreeData
{
struct hkAabbTreeAabb;
struct hkAabbTreeAabb16;
}

template <class Box, class Index>
struct hkAabbTreeQueryUtils
{
    struct Collector
    {
        virtual ~Collector();  // 00
    };

    // guess: the boxes that were hit; the first 128 have their place inside the object.
    struct AllHitsCollector : public Collector
    {
        AllHitsCollector();

        InplaceArray1138910<Index, 128> unk08;  // 08
    };
};
