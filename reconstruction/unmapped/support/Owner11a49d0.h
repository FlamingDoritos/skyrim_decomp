// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Link11a49d0, Holder11a49d0, Heap11a49d0, Owner11a49d0: GUESS(low) STANDIN
// unk00, unk08, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, a_block, g_heap3275ae0, Function11a49d0, a_holder, link: GUESS(low)
#pragma once

struct Link11a49d0
{
    Link11a49d0* unk00;  // 00
    Link11a49d0* unk08;  // 08
};

struct Holder11a49d0
{
    void* unk00;  // 00
    Link11a49d0* unk08;  // 08
};

class Heap11a49d0
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C(void* a_block);  // 0C
};

extern Heap11a49d0* g_heap3275ae0;

class Owner11a49d0
{
public:
    void Function11a49d0(const Holder11a49d0& a_holder);
};
