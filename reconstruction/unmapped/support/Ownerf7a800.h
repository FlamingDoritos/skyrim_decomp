// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objectf7a800, Ownerf7a800: GUESS(low) STANDIN
// Unk_01, unk08, Functionf7a800, a_value, unk00, unk20, unk28, unk30, unk34, Release, kNonef7a800, object: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

constexpr std::uint32_t kNonef7a800 = 0xFFFF;

class Objectf7a800
{
public:
    virtual ~Objectf7a800();  // 00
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

class Ownerf7a800
{
public:
    void Functionf7a800(float a_value);

    std::uint8_t unk00[0x20];  // 00
    Objectf7a800* unk20;  // 20
    std::uint8_t unk28[0x8];  // 28
    float unk30;  // 30
    std::uint32_t unk34;  // 34
};
