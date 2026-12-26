// Source exposure: mixed (this project's unit for 0x13fa3f0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// ShortText13f9db0: GUESS(low) STANDIN
// a_other, Clear, TextVector13f9db0: GUESS(low)
// MovableVector1390360, FixedText1271270, Append, length, text: from the included headers, labelled there
#pragma once

#include "../buffers/FixedText1271270.h"
#include "MovableVector1390360.h"

// The text of the included header, which can also be moved.
class ShortText13f9db0 : public FixedText1271270
{
public:
    // Takes a copy and leaves the source empty.
    ShortText13f9db0(ShortText13f9db0&& a_other)
    {
        Clear();
        Append(a_other.text, a_other.length);
        a_other.Clear();
    }

    void Clear()
    {
        length = 0;
        text[length] = 0;
    }
};

// guess: how many texts have room in place.
using TextVector13f9db0 = MovableVector1390360<ShortText13f9db0, 2>;
