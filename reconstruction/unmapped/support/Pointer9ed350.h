// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Counted9ed350, Form9ed350, Pointer9ed350, Base1496cd0, Owner9ed350: GUESS(low) STANDIN
// Unk_01, unk08, unk00, unk20, unk10, Release, form, counted: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

class Counted9ed350
{
public:
    virtual ~Counted9ed350();  // 00
    virtual void Unk_01();     // 01

    void Release()
    {
        // the ten lowest bits hold the count; threads share it, so it is lowered atomically
        if (((_InterlockedExchangeAdd(&unk08, -1) - 1) & 0x3FF) == 0) {
            Unk_01();
        }
    }

    long unk08;  // 08
};

struct Form9ed350
{
    std::uint8_t unk00[0x20];  // 00
    Counted9ed350 unk20;       // 20
};

// A pointer that shares its form.
class Pointer9ed350
{
public:
    ~Pointer9ed350()
    {
        Form9ed350* const form = unk00;
        if (form) {
            Counted9ed350* const counted = &form->unk20;
            counted->Release();
        }
    }

    Form9ed350* unk00;  // 00
};

class Base1496cd0
{
public:
    virtual ~Base1496cd0();  // 00
};

// novtable: the listing does not store a table of this class in its destructor.
class __declspec(novtable) Owner9ed350 : public Base1496cd0
{
public:
    ~Owner9ed350();

    Pointer9ed350 unk08;  // 08
    Pointer9ed350 unk10;  // 10
};
