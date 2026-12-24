// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Ownerd76000: GUESS(low) STANDIN
// Functiond76000, unk00, unk20, unk24, second: GUESS(low)
#pragma once

#include <atomic>
#include <cstdint>

class Ownerd76000
{
public:
    std::int32_t Functiond76000() const;

    std::uint8_t unk00[0x20];  // 00
    // guess: threads share the counters, as each one is read by itself before the values are used
    std::atomic<std::int32_t> unk20;  // 20
    std::atomic<std::int32_t> unk24;  // 24
};
