// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Ownere42580: GUESS(low) STANDIN
// a_index, unk00, unk08, Functione425c0, At: GUESS(low)
#pragma once

#include <cstdint>

class Ownere42580
{
public:
    // Gives the place of one character, or none outside the text.
    const std::uint16_t* At(std::uint64_t a_index) const
    {
        return unk00 && a_index < unk08 ? &unk00[a_index] : nullptr;
    }

    bool Functione425c0() const;

    const std::uint16_t* unk00;  // 00
    std::uint64_t unk08;  // 08
};
