// Source exposure: mixed (this project's unit for 0x12c3220; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Text_133be20, First_133be20, Second_133be20, Third_133be20, Fourth_133be20, Optional_133be20, Content_133be20, Counted_133be20: GUESS(low) STANDIN
// data, unk000, unk00, hasValue, value, text, callback, first, unk3A2, second, unk3EA, third, fourth, DestroyContent, unk08, content: GUESS(low)
// Callback12c3220: from the included headers, labelled there
#pragma once

#include "Counted12c3220.h"

#include <cstdint>

class Text_133be20
{
public:
    ~Text_133be20();  // callee at 0xeb1100

    const char* data;  // 00
};

// Three parts of the content; what they hold is not known.
class First_133be20
{
public:
    ~First_133be20();  // callee at 0x1281fb0

    std::uint8_t unk000[0x359];  // 000
};

class Second_133be20
{
public:
    ~Second_133be20();  // callee at 0x1281dd0

    std::uint8_t unk00[0x41];  // 00
};

class Third_133be20
{
public:
    ~Third_133be20();  // callee at 0x13366c0

    std::uint64_t unk000[0xA6];  // 000
};

class Fourth_133be20
{
public:
    ~Fourth_133be20();  // callee at 0x585690

    std::uint64_t unk00;  // 00
};

// A value that may be missing.
template <class T>
class Optional_133be20
{
public:
    ~Optional_133be20()
    {
        if (hasValue) {
            hasValue = false;
            value.~T();
        }
    }

    union
    {
        T value;  // 00
    };
    bool hasValue;  // behind the value
};

// guess: a request for the content that an author has made, page by page.
class Content_133be20
{
public:
    Text_133be20                     text;       // 000
    Callback12c3220                  callback;   // 008
    Optional_133be20<First_133be20>  first;      // 048
    std::uint8_t                     unk3A2[6];  // 3A2
    Optional_133be20<Second_133be20> second;     // 3A8
    std::uint8_t                     unk3EA[6];  // 3EA
    Third_133be20                    third;      // 3F0
    Fourth_133be20                   fourth;     // 920
};

class Counted_133be20
{
public:
    // noexcept: the exception data of 0x133be20 has a terminate state
    void DestroyContent() noexcept;  // compared: 0x133be20

    std::uint64_t   unk00;    // 00
    std::uint64_t   unk08;    // 08
    Content_133be20 content;  // 10
};
