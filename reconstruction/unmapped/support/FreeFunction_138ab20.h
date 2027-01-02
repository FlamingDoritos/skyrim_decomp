// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// Key138ab20, Compare138ab20, Table138ab20, Function138ab20, first, second, heapBegin, heapEnd, heapCap, count, inlineItems, Begin, End, a_entry, a_key, a_table: GUESS(low) STANDIN
// Entry138f780, unk00, unk04: declared and labelled in FreeFunction_138f780.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <tuple>

#include "FreeFunction_138f780.h"

// Two-part lookup key compared against Entry138f780::unk00 and Entry138f780::unk04.
struct Key138ab20
{
    std::uint16_t first;   // 00
    std::uint16_t second;  // 02
};
static_assert(sizeof(Key138ab20) == 0x4, "Key138ab20 size");

// Lexicographical comparator between Entry138f780 and Key138ab20.
struct Compare138ab20
{
    // Returns true when a_entry orders before a_key.
    bool operator()(const Entry138f780& a_entry, const Key138ab20& a_key) const
    {
        return std::tie(a_entry.unk00, a_entry.unk04) < std::tie(a_key.first, a_key.second);
    }

    // Returns true when a_key orders before a_entry.
    bool operator()(const Key138ab20& a_key, const Entry138f780& a_entry) const
    {
        return std::tie(a_key.first, a_key.second) < std::tie(a_entry.unk00, a_entry.unk04);
    }
};

// Sorted inline-buffered table of Entry138f780 elements.
struct Table138ab20
{
    // Returns a pointer to the first active element.
    Entry138f780* Begin()
    {
        if (heapBegin != heapEnd) {
            return heapBegin;
        }
        return inlineItems;
    }

    // Returns a pointer one past the last active element.
    Entry138f780* End()
    {
        if (heapBegin != heapEnd) {
            return heapBegin + count;
        }
        return inlineItems + count;
    }

    Entry138f780* heapBegin;       // 00
    Entry138f780* heapEnd;         // 08
    Entry138f780* heapCap;         // 10
    std::size_t   count;           // 18
    Entry138f780  inlineItems[1];  // 20
};
static_assert(offsetof(Table138ab20, count) == 0x18, "Table138ab20::count offset");
static_assert(offsetof(Table138ab20, inlineItems) == 0x20, "Table138ab20::inlineItems offset");

Entry138f780* Function138ab20(Table138ab20* a_table, const Key138ab20& a_key);  // compared: 0x138ab20
