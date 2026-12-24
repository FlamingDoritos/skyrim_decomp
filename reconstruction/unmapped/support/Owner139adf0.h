// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner139adf0: GUESS(low) STANDIN
// Time139adf0, Now139adf0, a_count, count, kSecond, frequency, counter, whole, part: GUESS(low)
// Function139adf0, unk00, unk20, unk28, guard, now: GUESS(low)
// _Query_perf_counter, _Query_perf_frequency: STANDIN OBSERVED; imports of the runtime library in the image, declared locally
#pragma once

#include "unmapped/support/Owner13872c0.h"

#include <cstdint>

extern "C" long long __cdecl _Query_perf_counter();
extern "C" long long __cdecl _Query_perf_frequency();

// A count of nanoseconds.
struct Time139adf0
{
    constexpr explicit Time139adf0(long long a_count) : count(a_count) {}

    long long count;  // 0
};

// The time since the machine started, in nanoseconds. The runtime library computes its steady clock this way.
inline Time139adf0 Now139adf0()
{
    constexpr long long kSecond = 1000000000;

    const long long frequency = _Query_perf_frequency();
    const long long counter = _Query_perf_counter();
    const long long whole = counter / frequency * kSecond;
    const long long part = counter % frequency * kSecond / frequency;
    return Time139adf0(whole + part);
}

class Owner139adf0
{
public:
    void Function139adf0();

    std::uint8_t unk00[0x20];  // 00
    std::uint64_t unk20[1];    // 20
    Time139adf0 unk28;         // 28
};
