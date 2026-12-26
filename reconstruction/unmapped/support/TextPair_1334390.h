// Source exposure: mixed (this project's unit for 0x145fe30; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Text_1334390, TextPair_1334390: GUESS(low) STANDIN
// a_other, length, text, unk00, static_assert, first, second, _Uninitialized_move, allocator: GUESS(low)
// FixedText125a110, Append: from the included headers, labelled there
#pragma once

#include "../buffers/FixedText125a110.h"

#include <cstdint>

// A text that stays inside the object, as FixedText125a110.h has it.
struct Text_1334390
{
    // Takes over the characters of a_other.
    Text_1334390(const Text_1334390& a_other) : length(0)
    {
        text[0] = '\0';
        reinterpret_cast<FixedText125a110*>(this)->Append(a_other.text, a_other.length);
    }

    std::uint64_t unk00;       // 00
    std::uint64_t length;      // 08
    char          text[0xC8];  // 10
};
static_assert(sizeof(Text_1334390) == 0xD8, "Text_1334390 size");

// Two such texts.
struct TextPair_1334390
{
    Text_1334390 first;   // 00
    Text_1334390 second;  // D8
};
