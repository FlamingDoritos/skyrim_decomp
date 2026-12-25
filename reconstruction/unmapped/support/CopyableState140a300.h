// Source exposure: mixed (this project's unit for 0x131b300; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// CopyableObject140a300, CopyableState140a300, CopyableState1459070: GUESS(low) STANDIN
// OwningPointer131b290, Clone, a_other, Delete, a_object, unk08, static_assert, block, gGlobalAllocFn: GUESS(low)
#pragma once

#include "EpicAuthInfo131b290.h"

#include <cstdint>

// guess: what the two classes below have in common.
class CopyableObject140a300
{
public:
    virtual ~CopyableObject140a300();                                       // 00
    virtual OwningPointer131b290<CopyableObject140a300> Clone() const = 0;  // 01
};

// guess: an object that hands out copies of itself; its members are not worked out.
class CopyableState140a300 : public CopyableObject140a300
{
public:
    CopyableState140a300(const CopyableState140a300& a_other);  // callee at 0x1409a10
    static void Delete(void* a_object);  // 0x1408d30

    // Copies the object into a new block from the global hook and hands the copy to the caller.
    OwningPointer131b290<CopyableObject140a300> Clone() const override;  // 01

    std::uint64_t unk08[0xA8 / 8];  // 08
};
static_assert(sizeof(CopyableState140a300) == 0xB0, "CopyableState140a300 size");


// guess: an object that hands out copies of itself; its members are not worked out.
class CopyableState1459070 : public CopyableObject140a300
{
public:
    CopyableState1459070(const CopyableState1459070& a_other);  // callee at 0x14585a0
    static void Delete(void* a_object);  // 0x14579f0

    // Copies the object into a new block from the global hook and hands the copy to the caller.
    OwningPointer131b290<CopyableObject140a300> Clone() const override;  // 01

    std::uint64_t unk08[0xA8 / 8];  // 08
};
static_assert(sizeof(CopyableState1459070) == 0xB0, "CopyableState1459070 size");
