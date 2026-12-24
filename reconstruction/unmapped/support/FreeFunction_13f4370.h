// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Part134e120, Part126ee30, Part1273e60, Part1404510, Entry13f4370: GUESS(low) STANDIN
// unk000, Function1273e60, unk0000, Function1404510, unk0ED0, unk1478, Function13f4370, a_first, a_last: GUESS(low)
#pragma once

#include <cstdint>

class Part134e120
{
public:
    ~Part134e120();

    std::uint8_t unk000[0xED0];  // 000
};

class Part126ee30
{
public:
    ~Part126ee30();

    std::uint8_t unk000[0x5A8];  // 000
};

class Part1273e60
{
public:
    ~Part1273e60() { Function1273e60(); }

    void Function1273e60();

    std::uint8_t unk0000[0x16C8];  // 0000
};

class Part1404510 : public Part1273e60
{
public:
    ~Part1404510() { Function1404510(); }

    // noexcept: the exception data of 0x13f4370 has no entry for this call
    void Function1404510() noexcept;
};

struct Entry13f4370
{
    Part134e120 unk0000;  // 0000
    Part126ee30 unk0ED0;  // 0ED0
    Part1404510 unk1478;  // 1478
};

void Function13f4370(Entry13f4370* a_first, Entry13f4370* a_last);
