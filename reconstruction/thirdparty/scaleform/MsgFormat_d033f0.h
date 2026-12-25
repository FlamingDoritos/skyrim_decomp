// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation, by way of MsgFormat_e57110.h).
// Code origin: the function follows the merged MsgFormat::FormatNumber of 0xe57110 and so the sibling cited there; sizes and callees come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142050000_2_o2.cpp:309
// MsgFormat_d033f0, NextFormatter, Bind, DataSize, MemPool: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the class MsgFormat, with a suffix because the merged one binds formatters of one type
// StackMemPool: from MsgFormat_e57110.h, labelled there
// Formatterd033f0, DoubleFormatterd033f0, LongFormattere16400, BoolFormattere37d90: GUESS(low) STANDIN; only their sizes and what they are made from are known
// FormatValue, Formatter, T, unk00, unk0A, a_size, a_pool, a_format, a_value, a_formatter, a_allocated: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "MsgFormat_e57110.h"

class MsgFormat_d033f0;

// What writes one value into a message.
class Formatterd033f0
{
public:
    // Takes the memory from the pool of the message.
    static void* operator new(std::size_t a_size, StackMemPool& a_pool) { return a_pool.Alloc(a_size); }
    // Leaves the memory to the pool.
    static void operator delete(void*, StackMemPool&) {}
};

// Writes a float as a double.
class DoubleFormatterd033f0 : public Formatterd033f0
{
public:
    DoubleFormatterd033f0(MsgFormat_d033f0& a_format, double a_value);  // callee at 0xd6fc90

    std::uint64_t unk00[0x35];  // 00
};
static_assert(sizeof(DoubleFormatterd033f0) == 0x1A8, "DoubleFormatterd033f0 size");

// Writes a short number.
class LongFormattere16400 : public Formatterd033f0
{
public:
    LongFormattere16400(MsgFormat_d033f0& a_format, int a_value);  // callee at 0xd6fd70

    std::uint64_t unk00[0xC];  // 00
};
static_assert(sizeof(LongFormattere16400) == 0x60, "LongFormattere16400 size");

// Writes a truth value.
class BoolFormattere37d90 : public Formatterd033f0
{
public:
    BoolFormattere37d90(MsgFormat_d033f0& a_format, bool a_value);  // callee at 0xd6fc60

    std::uint64_t unk00[0x6];  // 00
};
static_assert(sizeof(BoolFormattere37d90) == 0x30, "BoolFormattere37d90 size");

// Fills the places of a message format with values.
class MsgFormat_d033f0
{
public:
    // Puts a value into every place that waits for the current argument.
    template <class Formatter, class T>
    void FormatValue(const T& a_value);

    std::uint8_t unk00[0x9];    // 000
    std::uint8_t DataSize;      // 009, the number of the current argument
    std::uint8_t unk0A[0x1D6];  // 00A
    StackMemPool MemPool;       // 1E0

private:
    bool NextFormatter();                                       // callee at 0xd72dd0
    void Bind(Formatterd033f0* a_formatter, bool a_allocated);  // callee at 0xd70d40
};
