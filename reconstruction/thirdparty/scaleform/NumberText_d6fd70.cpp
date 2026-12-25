// Source exposure: mixed (this project's unit for 0xd6fef0; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the other constructors of the object in NumberTextd6fef0_d6fef0.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd6fd70 NumberText_d6fd70::NumberText_d6fd70
// CI hash: 0xd6fd70 ??0NumberText_d6fd70@@QEAA@PEAXH@Z
// 0xd6fe70 NumberText_d6fd70::NumberText_d6fd70
// CI hash: 0xd6fe70 ??0NumberText_d6fd70@@QEAA@PEAXJ@Z
// 0xd70060 NumberText_d6fd70::NumberText_d6fd70
// CI hash: 0xd70060 ??0NumberText_d6fd70@@QEAA@H@Z
// 0xd70160 NumberText_d6fd70::NumberText_d6fd70
// CI hash: 0xd70160 ??0NumberText_d6fd70@@QEAA@J@Z
// 0xd702d0 NumberText_d6fd70::NumberText_d6fd70
// CI hash: 0xd702d0 ??0NumberText_d6fd70@@QEAA@_K@Z
// Adapted bodies: none.
#include "NumberText_d6fd70.h"

// Keeps the number for the text object that owns this one, and starts with an empty text at the end of the buffer.
NumberText_d6fd70::NumberText_d6fd70(void* a_owner, int a_value) :
    TextPartd6fef0(a_owner), base(kDefaultBase), isSigned(true), isLong(false), value(a_value)
{
    text = &buffer[sizeof(buffer) - 1];
    *text = 0;
}

// The same for the other signed type of this size.
NumberText_d6fd70::NumberText_d6fd70(void* a_owner, long a_value) :
    TextPartd6fef0(a_owner), base(kDefaultBase), isSigned(true), isLong(false), value(a_value)
{
    text = &buffer[sizeof(buffer) - 1];
    *text = 0;
}

// The same without an owner.
NumberText_d6fd70::NumberText_d6fd70(int a_value) :
    TextPartd6fef0(nullptr), base(kDefaultBase), isSigned(true), isLong(false), value(a_value)
{
    text = &buffer[sizeof(buffer) - 1];
    *text = 0;
}

// The same for the other signed type of this size.
NumberText_d6fd70::NumberText_d6fd70(long a_value) :
    TextPartd6fef0(nullptr), base(kDefaultBase), isSigned(true), isLong(false), value(a_value)
{
    text = &buffer[sizeof(buffer) - 1];
    *text = 0;
}

// The same for an unsigned number of 64 bits.
NumberText_d6fd70::NumberText_d6fd70(std::uint64_t a_value) :
    TextPartd6fef0(nullptr), base(kDefaultBase), isSigned(false), isLong(true), value(a_value)
{
    text = &buffer[sizeof(buffer) - 1];
    *text = 0;
}
