// Source exposure: mixed (this project's unit for 0x12f4390; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Element1221f0, VectorStorage1221f0: GUESS(low) STANDIN
// unk00, Range, first, last, end, Buy, a_capacity, LengthError, Get, a_byteCount, First, data, Last, End, myFirst, myLast, myEnd: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// An element of 0x170 bytes; only its size shows.
struct Element1221f0
{
    std::uint64_t unk00[46];  // 000
};
static_assert(sizeof(Element1221f0) == 0x170, "Element1221f0 size");

// The storage of a vector of those elements. It stands for the part of std::vector that gets the memory.
class VectorStorage1221f0
{
public:
    // The vector's three pointers.
    struct Range
    {
        Element1221f0* first;  // 00
        Element1221f0* last;   // 08
        Element1221f0* end;    // 10
    };

    // Gives an empty vector storage for a_capacity elements; false when none is asked for.
    bool Buy(std::size_t a_capacity);

    // Not reconstructed here: reports a request for more elements than fit.
    [[noreturn]] static void LengthError();

    // Not reconstructed here: gets a_byteCount bytes.
    static void* Get(std::size_t a_byteCount);

    // The start of the storage, the end of the elements and the end of the storage.
    Element1221f0*& First() { return data.first; }
    Element1221f0*& Last() { return data.last; }
    Element1221f0*& End() { return data.end; }

    Range data;  // 00
};
