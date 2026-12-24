// Source exposure: binary-analysis (the pinned image listing and its import table).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Lock117d290, Guard117d290, Object117d290, Owner117d290: GUESS(low) STANDIN
// unk00, a_lock, Function1193f30, Function117d290, unk98, unkC0, unkC8, guard: GUESS(low)
// EnterCriticalSection, LeaveCriticalSection: STANDIN OBSERVED; Win32 imports of the image, declared locally
#pragma once

#include <cstdint>

// The lock of the system.
struct Lock117d290
{
    void* unk00[5];  // 00
};

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(Lock117d290* a_lock);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(Lock117d290* a_lock);

// Holds a lock as long as it lives.
class Guard117d290
{
public:
    explicit Guard117d290(Lock117d290* a_lock) :
        unk00(a_lock)
    {
        EnterCriticalSection(unk00);
    }
    ~Guard117d290() { LeaveCriticalSection(unk00); }

    Lock117d290* unk00;  // 00
};

class Object117d290
{
public:
    std::uint64_t Function1193f30();  // callee at 0x1193f30
};

class Owner117d290
{
public:
    std::uint64_t Function117d290();

    std::uint8_t unk00[0x98];  // 00
    Lock117d290 unk98;  // 98
    std::uint8_t unkC0[0x8];  // C0
    Object117d290* unkC8;  // C8
};
