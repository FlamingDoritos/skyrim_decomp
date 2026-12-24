// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entry1313e0, Owner1313e0: GUESS(low) STANDIN
// unk00, Function1313e0, a_index: GUESS(low)
#pragma once

#include <cstdint>

struct Entry1313e0
{
    std::uint64_t unk00[8];  // 00
};

class Owner1313e0
{
public:
    Entry1313e0* Function1313e0(std::uint64_t a_index) const;

    Entry1313e0* unk00;  // 00
};
