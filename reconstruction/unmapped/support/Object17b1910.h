// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Object17b1910: GUESS(low) STANDIN
// Functioneb2570, unk00, g_object3281578: GUESS(low)
#pragma once

class Object17b1910
{
public:
    Object17b1910();
    ~Object17b1910() { Functioneb2570(); }

    void Functioneb2570();  // callee at 0xeb2570

    void* unk00;  // 00
};

extern Object17b1910 g_object3281578;
