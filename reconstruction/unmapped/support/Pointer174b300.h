// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Counted174b300, First174b300, Object174b300, Pointer174b300: GUESS(low) STANDIN
// Unk_01, unk08, unk00, g_pointer31e0208, Release, object: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

class Counted174b300
{
public:
    virtual ~Counted174b300();  // 00
    virtual void Unk_01();  // 01

    void Release()
    {
        // the ten lowest bits hold the count; threads share it, so it is lowered atomically
        if ((_InterlockedDecrement(&unk08) & 0x3FF) == 0) {
            Unk_01();
        }
    }

    long unk08;  // 08
};

class First174b300
{
public:
    virtual ~First174b300();  // 00

    std::uint8_t unk08[0x18];  // 08
};

class Object174b300 : public First174b300, public Counted174b300
{
};

class Pointer174b300
{
public:
    Pointer174b300();
    ~Pointer174b300()
    {
        Object174b300* const object = unk00;
        if (object) {
            object->Release();
        }
    }

    Object174b300* unk00;  // 00
};

extern Pointer174b300 g_pointer31e0208;
