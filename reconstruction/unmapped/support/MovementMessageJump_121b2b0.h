// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MovementMessageJump, MovementMessage, BSIntrusiveRefCounted, IPathFollowerAction: EXE_RTTI STANDIN; partial
// unk00, unk18: GUESS(low)
#pragma once

#include <cstdint>

struct BSIntrusiveRefCounted
{
    BSIntrusiveRefCounted() :
        unk00(0)
    {
    }

    std::uint32_t unk00;  // 00
};

class MovementMessage : public BSIntrusiveRefCounted
{
public:
    MovementMessage() {}
    virtual ~MovementMessage();  // 00
};

struct IPathFollowerAction
{
    virtual ~IPathFollowerAction();  // 00
};

class MovementMessageJump : public MovementMessage, public IPathFollowerAction
{
public:
    MovementMessageJump();
    virtual ~MovementMessageJump();  // 00

    std::uint32_t unk18;  // 18
};
