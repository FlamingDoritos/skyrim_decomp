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
    // volatile: the image loads the value again around each swap (0x146c20) and does not unroll a loop of swaps (0xcdce30, 0x4e4260)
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
