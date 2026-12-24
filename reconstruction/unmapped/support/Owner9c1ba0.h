// Source exposure: mixed (community declarations through the included shared header; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Object9c1ba0, Pointer9c1ba0, Machine9c1ba0, Owner9c1ba0: GUESS(low) STANDIN
// a_flags, unk08, a_object, unk00, unk210, g_machine21a36e0, Function9c1ba0, a_storage, unk04, Release, old: GUESS(low)
#pragma once

#include "bscore/BSStorage_9b0ce0.h"

#include <cstdint>
#include <intrin.h>

// partial: the destructor that gives the reference back is not declared
class Object9c1ba0
{
public:
    virtual void Release(std::uint32_t a_flags);  // 00

    long unk08;  // 08
};

struct Pointer9c1ba0
{
    Pointer9c1ba0& operator=(Object9c1ba0* a_object)
    {
        if (a_object != unk00) {
            Object9c1ba0* const old = unk00;
            if (a_object) {
                // threads share the count, so it is raised atomically
                _InterlockedIncrement(&a_object->unk08);
            }
            unk00 = a_object;
            if (old) {
                // threads share the count, so it is lowered atomically
                if (_InterlockedExchangeAdd(&old->unk08, -1) == 1) {
                    old->Release(1);
                }
            }
        }
        return *this;
    }

    Object9c1ba0* unk00;  // 00
};

class Machine9c1ba0
{
public:
    std::uint8_t unk00[0x210];  // 00
    Object9c1ba0* unk210;  // 210
};

extern Machine9c1ba0* g_machine21a36e0;

class Owner9c1ba0
{
public:
    bool Function9c1ba0(BSStorage& a_storage);

    std::uint32_t unk00;  // 00
    std::uint8_t unk04[0x4];  // 04
    Pointer9c1ba0 unk08;  // 08
};
