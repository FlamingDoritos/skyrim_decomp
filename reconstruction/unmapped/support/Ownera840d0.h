// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Resulta840d0, Ownera840d0: GUESS(low) STANDIN
// a_value, a_none, unk00, unk08, Functiona840d0, Functiona84100: GUESS(low)
#pragma once

#include <cstdint>

struct Resulta840d0
{
    Resulta840d0(void* a_value, bool a_none) :
        unk00(a_value),
        unk08(a_none)
    {
    }

    void* unk00;  // 00
    bool unk08;  // 08
};

class Ownera840d0
{
public:
    Resulta840d0 Functiona840d0() const;
    Resulta840d0 Functiona84100() const;

    void** unk00;  // 00
    std::uint8_t unk08;  // 08
};
