// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Value12cdb10, Owner12cdb10: GUESS(low) STANDIN
// unk00: GUESS(low)
#pragma once

#include "unmapped/support/Owner12ac6f0.h"

#include <cstdint>

struct Value12cdb10
{
    std::uint64_t unk00[2];  // 00
};

class Owner12cdb10
{
public:
    ~Owner12cdb10();

    Optional12ac6f0<Value12cdb10> unk00;  // 00
};
