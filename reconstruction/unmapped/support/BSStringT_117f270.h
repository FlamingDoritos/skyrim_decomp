// Source exposure: mixed (community headers; this project's unit for 0x1497e0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSStringT_117f270: GUESS(low) STANDIN
// GetLength, wcslen, a_text, a_length, a_string, Min117f270, a_first, a_second, count, length, Function10c1d0, Function10c240, end: GUESS(low)
// _data, _size, _capacity, Set: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include <cwchar>

// A string of wide characters on the heap.
class BSStringT_117f270
{
public:
    // Gives the number of characters; the stored 0xFFFF means that the text has to be counted.
    // The image also has it as a function of its own, at 0x117f480.
    std::uint32_t GetLength() const
    {
        if (_size == 0xFFFF) {
            return static_cast<std::uint32_t>(std::wcslen(_data));
        }
        return _size;
    }

    // Replaces the text, cut to a_length characters when that is not zero.
    bool Set(const wchar_t* a_text, std::uint32_t a_length = 0);  // callee at 0xebfba0

    BSStringT_117f270& operator+=(const wchar_t* a_string);

    wchar_t*      _data;      // 00
    std::uint16_t _size;      // 08
    std::uint16_t _capacity;  // 0A
};
