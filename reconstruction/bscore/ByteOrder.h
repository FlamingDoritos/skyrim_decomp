// Source exposure: mixed (the pinned image listing; the Fallout New Vegas sibling source).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ByteOrder, ByteOrderNumber, Type, SwapNumber, Swap, a_value, Size: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/speedtree/bstreenode_o2_variant.cpp:2169; turns twelve numbers around in place, each through a volatile access; it is the evidence for the qualifier here (opened after drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstdlib>

// The whole number that is as long as a value.
template <std::size_t Size>
struct ByteOrderNumber;

template <>
struct ByteOrderNumber<1>
{
    using Type = std::uint8_t;
};

template <>
struct ByteOrderNumber<2>
{
    using Type = std::uint16_t;
};

template <>
struct ByteOrderNumber<4>
{
    using Type = std::uint32_t;
};

template <>
struct ByteOrderNumber<8>
{
    using Type = std::uint64_t;
};

// Turns the bytes of a value around where it lies, for files of the other byte order.
class ByteOrder
{
public:
    template <class T>
    static void Swap(T& a_value)
    {
        SwapNumber(reinterpret_cast<typename ByteOrderNumber<sizeof(T)>::Type&>(a_value));
    }

private:
    // A single byte has no order.
    static void SwapNumber(std::uint8_t&) {}

    // volatile: the New Vegas sibling writes this step with volatile accesses as well (see the source line above);
    // guess: that the original helper had the qualifier.
    static void SwapNumber(volatile std::uint16_t& a_value)
    {
        a_value = _byteswap_ushort(a_value);  // turns the two bytes around
    }

    // volatile: as above, for four bytes
    static void SwapNumber(volatile std::uint32_t& a_value)
    {
        a_value = _byteswap_ulong(a_value);  // turns the four bytes around
    }

    // volatile: as above, for eight bytes
    static void SwapNumber(volatile std::uint64_t& a_value)
    {
        a_value = _byteswap_uint64(a_value);  // turns the eight bytes around
    }
};
