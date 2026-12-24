// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Counted779dd0, Form779dd0, Part779dd0, Reference779dd0, Pointer779dd0, Owner779dd0: GUESS(low) STANDIN
// Unk_01, unk08, unk1A, unk1B, unk00, unk30, unkC0, a_object, Function1e5860, a_id, Function779dd0, reference, Acquire, Release, object, part, form: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

class Counted779dd0
{
public:
    virtual ~Counted779dd0();  // 00
    virtual void Unk_01();  // 01

    void Acquire()
    {
        // threads share the count, so it is raised atomically
        _InterlockedIncrement(&unk08);
    }
    void Release()
    {
        // the ten lowest bits hold the count; threads share it, so it is lowered atomically
        if ((_InterlockedDecrement(&unk08) & 0x3FF) == 0) {
            Unk_01();
        }
    }

    long unk08;  // 08
};

class Form779dd0
{
public:
    virtual ~Form779dd0();  // 00

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t unk1A;  // 1A
    std::uint8_t unk1B[0x5];  // 1B
};

struct Part779dd0
{
    void* unk00;  // 00
};

class Reference779dd0 : public Form779dd0, public Counted779dd0
{
public:
    std::uint8_t unk30[0x90];  // 30
    Part779dd0 unkC0;  // C0
};

class Pointer779dd0
{
public:
    explicit Pointer779dd0(Reference779dd0* a_object) :
        unk00(a_object)
    {
        if (unk00) {
            unk00->Acquire();
        }
    }
    ~Pointer779dd0()
    {
        Reference779dd0* const object = unk00;
        if (object) {
            object->Release();
        }
    }

    Reference779dd0* unk00;  // 00
};

Form779dd0* Function1e5860(std::uint32_t a_id);  // callee at 0x1e5860

class Owner779dd0
{
public:
    Part779dd0* Function779dd0(std::uint32_t a_id);
};
