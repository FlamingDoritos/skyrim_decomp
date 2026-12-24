// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Span1262b20, Element1262b20, Element1277e90, Element127f9a0, Element127f9d0, Element127fa00, Element1287810, Element1287840, Element12939e0, Element129d990, Element129d9d0, Element129da00, Element12cd510, Element12f27c0, Element13336a0, Element13336d0: GUESS(low) STANDIN
// a_first, a_count, unk00, unk08, Function1262b20, a_items: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

// The first element of a range and how many there are.
template <class T>
struct Span1262b20
{
    Span1262b20(const T* a_first, std::size_t a_count) :
        unk00(a_first),
        unk08(a_count)
    {
    }

    const T* unk00;  // 00
    std::size_t unk08;  // 08
};

// Gives the elements of a vector as a range.
template <class T>
Span1262b20<T> Function1262b20(const std::vector<T>& a_items)
{
    return Span1262b20<T>(a_items.data(), a_items.size());
}

// The elements; only their sizes are known.
struct Element1262b20
{
    std::uint8_t unk00[0x1C8];  // 00
};

struct Element1277e90
{
    std::uint8_t unk00[0xE0];  // 00
};

struct Element127f9a0
{
    std::uint8_t unk00[0x108];  // 00
};

struct Element127f9d0
{
    std::uint8_t unk00[0x38];  // 00
};

struct Element127fa00
{
    std::uint8_t unk00[0x5768];  // 00
};

struct Element1287810
{
    std::uint8_t unk00[0x1938];  // 00
};

struct Element1287840
{
    std::uint8_t unk00[0x1598];  // 00
};

struct Element12939e0
{
    std::uint8_t unk00[0x8D8];  // 00
};

struct Element129d990
{
    std::uint8_t unk00[0xAC78];  // 00
};

struct Element129d9d0
{
    std::uint8_t unk00[0xAB58];  // 00
};

struct Element129da00
{
    std::uint8_t unk00[0xCF8];  // 00
};

struct Element12cd510
{
    std::uint8_t unk00[0x70];  // 00
};

struct Element12f27c0
{
    std::uint8_t unk00[0x910];  // 00
};

struct Element13336a0
{
    std::uint8_t unk00[0x59A8];  // 00
};

struct Element13336d0
{
    std::uint8_t unk00[0xED0];  // 00
};
