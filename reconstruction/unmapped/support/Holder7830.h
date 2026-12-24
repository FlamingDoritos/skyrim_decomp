// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Storage7830, Count7830, Array7830, Holder7830: GUESS(low) STANDIN
// unk00, unk08, unk0C, unk04, g_holder369acf8: GUESS(low)
#pragma once

#include <cstdint>

class Storage7830
{
public:
    Storage7830();  // callee at 0xce0cb0
    ~Storage7830();  // callee at 0xce0f30

    void* unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};

class Count7830
{
public:
    Count7830();  // callee at 0xce0970
    ~Count7830();  // callee at 0xce0ca0

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};

class Array7830 : public Storage7830, public Count7830
{
public:
    Array7830() {}
    ~Array7830();  // see the holder
};

// guess: the array stands alone in an object. The initialiser keeps the address of the object for a cleanup, which it
// does not do for a bare array.
struct Holder7830
{
    Holder7830() {}
    ~Holder7830();  // at 0x10bf00; guess: it may also be the one of the array

    Array7830 unk00;  // 00
};

extern Holder7830 g_holder369acf8;
