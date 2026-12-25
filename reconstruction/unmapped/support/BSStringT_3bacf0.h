// Source exposure: mixed (community headers; this project's unit for 0x1497e0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSStringT_3bacf0: GUESS(low) STANDIN
// GetLength, strlen, a_text, a_length, a_string, buffer, Min3bacf0, a_first, a_second, count, length, Function10c1d0, Function10c240, end: GUESS(low)
// _data, _size, _capacity, Set: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include <cstring>

// A string of up to 259 characters, which it keeps in place. The merged BSStringT_19ebc0.h has this string without this operator.
class BSStringT_3bacf0
{
public:
    // Gives the number of characters; the stored 0xFFFF means that the text has to be counted.
    // The image also has it as a function of its own, at 0x3bb1e0.
    std::uint32_t GetLength() const
    {
        if (_size == 0xFFFF) {
            return static_cast<std::uint32_t>(std::strlen(_data));
        }
        return _size;
    }

    // Replaces the text, cut to a_length characters when that is not zero.
    bool Set(const char* a_text, std::uint32_t a_length = 0);  // callee at 0x19ebc0

    BSStringT_3bacf0& operator+=(const char* a_string);

    char          buffer[260];  // 000
    char*         _data;        // 108
    std::uint16_t _size;        // 110
    std::uint16_t _capacity;    // 112
};
