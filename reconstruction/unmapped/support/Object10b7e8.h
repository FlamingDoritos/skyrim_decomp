// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Object10b7e8: GUESS(low) STANDIN
// unk00, g_object369a1d8: GUESS(low)
#pragma once

class Object10b7e8
{
public:
    // constexpr: the initialiser at 0x10b7e8 stores nothing into the object
    constexpr Object10b7e8() :
        unk00(nullptr)
    {
    }
    ~Object10b7e8();  // callee at 0x15a6d30

    void* unk00;  // 00
};

extern Object10b7e8 g_object369a1d8;
