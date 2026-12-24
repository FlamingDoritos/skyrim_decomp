// Source exposure: binary-analysis (the pinned image listing and its import table).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Lock117d840, Guard117d840, Object117d840, Owner117d840: GUESS(low) STANDIN
// unk00, a_lock, Function1194080, Function117d840, unk98, unkC0, unkC8, guard: GUESS(low)
// EnterCriticalSection, LeaveCriticalSection: STANDIN OBSERVED; Win32 imports of the image, declared locally
#pragma once

#include <cstdint>

// The lock of the system.
struct Lock117d840
{
    void* unk00[5];  // 00
};

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(Lock117d840* a_lock);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(Lock117d840* a_lock);

// Holds a lock as long as it lives.
class Guard117d840
{
public:
    explicit Guard117d840(Lock117d840* a_lock) :
        unk00(a_lock)
    {
        EnterCriticalSection(unk00);
    }
    ~Guard117d840() { LeaveCriticalSection(unk00); }

    Lock117d840* unk00;  // 00
};

class Object117d840
{
public:
    std::uint64_t Function1194080();  // callee at 0x1194080
};

class Owner117d840
{
public:
    std::uint64_t Function117d840();

    std::uint8_t unk00[0x98];  // 00
    Lock117d840 unk98;  // 98
    std::uint8_t unkC0[0x8];  // C0
    Object117d840* unkC8;  // C8
};
