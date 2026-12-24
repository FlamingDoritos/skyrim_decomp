// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x4dead0 (unmapped/support/Obj4dead0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj54c810, s_instance54c810, Unk01: GUESS(low) STANDIN; original owner is unknown
#pragma once

// A singleton that forgets itself when destroyed.
class Obj54c810
{
public:
    virtual ~Obj54c810();
    virtual void Unk01();

    static Obj54c810* s_instance54c810;
};
