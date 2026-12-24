// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Object418620, Owner418620: GUESS(low) STANDIN
// Unk_01, unk08, unk0C, unk30, Function418620, unk00, Release, object: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

class Object418620
{
public:
    virtual ~Object418620();  // 00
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
    std::uint8_t unk0C[0x24];  // 0C
    void* unk30;  // 30
};

class Owner418620
{
public:
    void Function418620();

    Object418620* unk00;  // 00
};
