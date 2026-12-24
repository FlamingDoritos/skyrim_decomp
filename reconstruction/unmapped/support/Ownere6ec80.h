// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Guarde6ec80, Parte6ec80, Statee6ec80, Ownere6ec80: GUESS(low) STANDIN
// a_section, a_lock, unk00, Functione9ee40, unk000, unk090, unkEB0, Functione6ec80, unk58, guard, state, result: GUESS(low)
// EnterCriticalSection, LeaveCriticalSection: STANDIN OBSERVED; Win32 imports of the image, declared locally
#pragma once

#include <cstdint>

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* a_section);

class Guarde6ec80
{
public:
    explicit Guarde6ec80(void* a_lock) :
        unk00(a_lock)
    {
        EnterCriticalSection(unk00);
    }
    ~Guarde6ec80() { LeaveCriticalSection(unk00); }

    void* unk00;  // 00
};

class Parte6ec80
{
public:
    // noexcept: the exception data of 0xe6ec80 has no entry for this call
    int Functione9ee40() noexcept;

    std::uint8_t unk000[0xE20];  // 000
};

struct Statee6ec80
{
    std::uint8_t unk000[0x90];  // 000
    Parte6ec80 unk090;          // 090
    std::uint64_t unkEB0[5];    // EB0
};

class Ownere6ec80
{
public:
    int Functione6ec80();

    std::uint8_t unk00[0x58];  // 00
    Statee6ec80* unk58;        // 58
};
