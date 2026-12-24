// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ByteOrder, ByteOrderNumber, Type, SwapNumber, Swap, a_value, Size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstdlib>

// The whole number that is as long as a value.
template <std::size_t Size>
struct ByteOrderNumber;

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
    // Every inlined copy in the image loads the value from memory and stores it back, also where a register still
    // holds it, and the loops over such values are neither unrolled nor given one common pointer. Plain references,
    // memcpy, unions, packed types and shifts were compiled as well; none of them keeps these accesses.
    // volatile: the image reloads the value around each swap and never unrolls a loop of swaps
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
