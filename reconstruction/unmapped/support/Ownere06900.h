// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RefCounte06900, Shapee06900, Parte247a0, Parte037f0, Parte03a20, Ownere06900: GUESS(low) STANDIN
// unk08, a_pageSize, a_size, g_memory3275ae0, Unk_0A, a_memory, Unk_0C, unk00, unk10, unk18, unk60, unk98, unkB8, unkB9: GUESS(low)
#pragma once

#include "unmapped/support/FreeFunction_d1ef30.h"

#include <cstddef>
#include <cstdint>

class RefCounte06900
{
public:
    RefCounte06900() :
        unk08(1)
    {
    }
    virtual ~RefCounte06900();  // 00

    // volatile: the image writes the count between two stores of the table and never folds its changes
    volatile int unk08;  // 08
};

class Shapee06900
{
public:
    explicit Shapee06900(int a_pageSize);

    static void* operator new(std::size_t a_size) noexcept { return g_memory3275ae0->Unk_0A(a_size, nullptr); }
    static void operator delete(void* a_memory) noexcept { g_memory3275ae0->Unk_0C(a_memory); }

    std::uint8_t unk00[0xD0];  // 00
};

class Parte247a0
{
public:
    Parte247a0();

    std::uint64_t unk00[9];  // 00
};

class Parte037f0
{
public:
    Parte037f0();

    std::uint64_t unk00[7];  // 00
};

class Parte03a20
{
public:
    Parte03a20();

    std::uint64_t unk00[4];  // 00
};

class Ownere06900 : public RefCounte06900
{
public:
    Ownere06900();
    ~Ownere06900();

    Shapee06900* unk10;  // 10
    Parte247a0 unk18;    // 18
    Parte037f0 unk60;    // 60
    Parte03a20 unk98;    // 98
    bool unkB8;          // B8
    bool unkB9;          // B9
};
