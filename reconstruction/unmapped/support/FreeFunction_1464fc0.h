// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Head1464fc0: GUESS(low) STANDIN
// a_size, Function1464fc0, HeadFor1464fc0, kShort, kMiddle, kLong: GUESS(low)
#pragma once

#include <cstdint>

// How the size of the content is written; larger sizes need a longer head.
enum class Head1464fc0 : std::int32_t
{
    kShort = 0,
    kMiddle = 1,
    kLong = 2
};

// guess: gives the kind of head for the content; the kind is worked out first and tested afterwards.
inline Head1464fc0 HeadFor1464fc0(std::uint64_t a_size)
{
    if (a_size <= 125) {
        return Head1464fc0::kShort;
    }
    return a_size > 0xFFFF ? Head1464fc0::kLong : Head1464fc0::kMiddle;
}

std::uint64_t Function1464fc0(std::uint64_t a_size);
