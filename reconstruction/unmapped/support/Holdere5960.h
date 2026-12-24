// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Storagee5960, Counte5960, Arraye5960, Holdere5960: GUESS(low) STANDIN
// unk00, unk08, unk0C, unk04, g_holder331dc98: GUESS(low)
#pragma once

#include <cstdint>

class Storagee5960
{
public:
    Storagee5960();  // callee at 0xce0cb0
    ~Storagee5960();  // callee at 0xce0f30

    void* unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};

class Counte5960
{
public:
    Counte5960();  // callee at 0xce0970
    ~Counte5960();  // callee at 0xce0ca0

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};

class Arraye5960 : public Storagee5960, public Counte5960
{
public:
    Arraye5960() {}
    ~Arraye5960();  // see the holder
};

// guess: the array stands alone in an object. The initialiser keeps the address of the object for a cleanup, which it
// does not do for a bare array.
struct Holdere5960
{
    Holdere5960() {}
    ~Holdere5960();  // at 0xf22de0; guess: it may also be the one of the array

    Arraye5960 unk00;  // 00
};

extern Holdere5960 g_holder331dc98;
