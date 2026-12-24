// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Ownere145d0: GUESS(low) STANDIN
// Functione145d0, unk00, unk0C: GUESS(low)
#pragma once

#include <atomic>
#include <cstdint>

class Ownere145d0
{
public:
    bool Functione145d0() const;

    std::uint8_t unk00[0xC];  // 00
    // guess: threads share the counter, as it is read by itself before the value is used
    std::atomic<std::int32_t> unk0C;  // 0C
};
