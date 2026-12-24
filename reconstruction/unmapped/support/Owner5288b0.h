// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Object5288b0, Part5288b0, Owner5288b0: GUESS(low) STANDIN
// Unk_01, unk08, unk00, unk38, Function5288b0, a_object, unk40, Release, part, old: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

class Object5288b0
{
public:
    virtual ~Object5288b0();  // 00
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

class Part5288b0
{
public:
    std::uint8_t unk00[0x38];  // 00
    Object5288b0* unk38;  // 38
};

class Owner5288b0
{
public:
    void Function5288b0(Object5288b0* a_object);

    std::uint8_t unk00[0x40];  // 00
    Part5288b0* unk40;  // 40
};
