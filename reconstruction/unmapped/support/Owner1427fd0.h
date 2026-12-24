// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Counted1427fd0, Owner1427fd0: GUESS(low) STANDIN
// a_other, unk08, unk00, Reset, Release: GUESS(low)
#pragma once

class Counted1427fd0
{
public:
    void Release();
};

class Owner1427fd0
{
public:
    Owner1427fd0(Owner1427fd0&& a_other);
    // noexcept: the exception data of 0x1427fd0 has a terminate state, although the function calls nothing.
    // guess: a helper like this one. Its pointer is always null at the only call, so what it releases is a guess too.
    void Reset() noexcept
    {
        if (unk08) {
            unk08->Release();
        }
        unk00 = nullptr;
    }

    void* unk00;  // 00
    Counted1427fd0* unk08;  // 08
};
