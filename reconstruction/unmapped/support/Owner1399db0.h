// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Bytes138a740, Message1399db0, Owner1399db0: GUESS(low) STANDIN
// a_first, a_last, a_other, unk00, a_second, a_value, unk02, unk08, unk38, Function1399db0, Function1393c30, a_message: GUESS(low)
#pragma once

#include <cstdint>

class Bytes138a740
{
public:
    Bytes138a740(const void* a_first, const void* a_last);
    Bytes138a740(const Bytes138a740& a_other);
    ~Bytes138a740();

    std::uint64_t unk00[6];  // 00
};

struct Message1399db0
{
    Message1399db0(std::uint16_t a_first, std::uint16_t a_second, const std::uint16_t& a_value) :
        unk00(a_first),
        unk02(a_second),
        unk08(nullptr, nullptr),
        unk38(&a_value, &a_value + 1)
    {
    }

    std::uint16_t unk00;  // 00
    std::uint16_t unk02;  // 02
    Bytes138a740 unk08;   // 08
    Bytes138a740 unk38;   // 38
};

class Owner1399db0
{
public:
    void Function1399db0(std::uint16_t a_first, std::uint16_t a_second, std::uint16_t a_value);
    void Function1393c30(Message1399db0 a_message);
};
