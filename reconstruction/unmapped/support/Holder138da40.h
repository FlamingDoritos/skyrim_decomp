// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Shared138da40, Base138da40, Holder138da40: GUESS(low) STANDIN
// a_other, unk00, unk08, a_object, Unk_00: GUESS(low)
#pragma once

#include <utility>

// guess: a shared pointer; each holds an object and the part that counts its users.
struct Shared138da40
{
    Shared138da40(Shared138da40&& a_other) :
        unk00(nullptr),
        unk08(nullptr)
    {
        unk00 = a_other.unk00;
        unk08 = a_other.unk08;
        a_other.unk00 = nullptr;
        a_other.unk08 = nullptr;
    }

    void* unk00;  // 00
    void* unk08;  // 08
};

class Base138da40
{
public:
    explicit Base138da40(Shared138da40&& a_object) :
        unk08(std::move(a_object))
    {
    }
    virtual void Unk_00();  // 00

    Shared138da40 unk08;  // 08
};

class Holder138da40 : public Base138da40
{
public:
    explicit Holder138da40(Shared138da40&& a_object);
    virtual void Unk_00();  // 00
};
