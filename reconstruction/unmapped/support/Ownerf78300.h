// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objectf78300, Valuef78300, Ownerf78300: GUESS(low) STANDIN
// Unk_01, unk08, unk00, Functionf78300, a_value, unk20, unk28, unk30, unk40, Release, kNonef78300, object: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

constexpr std::uint32_t kNonef78300 = 0xFFFF;

class Objectf78300
{
public:
    virtual ~Objectf78300();  // 00
    virtual void Unk_01();  // 01; guess: frees the object

    // Gives one reference back.
    void Release()
    {
        // threads share the count, so it is lowered atomically
        if (_InterlockedExchangeAdd(&unk08, -1) == 1) {
            Unk_01();
        }
    }

    // volatile: threads change the count through interlocked operations
    volatile long unk08;  // 08
};

struct Valuef78300
{
    float unk00[4];  // 00
};

class Ownerf78300
{
public:
    void Functionf78300(const Valuef78300& a_value);

    std::uint8_t unk00[0x20];  // 00
    Objectf78300* unk20;  // 20
    std::uint8_t unk28[0x8];  // 28
    Valuef78300 unk30;  // 30
    std::uint32_t unk40;  // 40
};
