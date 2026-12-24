// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Vectorfe3870, Recordfe3870, Itemfe3870, Writerfe3870, Streamfe3870, Ownerfe3870: GUESS(low) STANDIN
// a_other, unk00, unk04, unk08, unk0C, unk18, unk1C, unk20, unk28, unk2C, unk38, unk48, unk4C, Functionfe4600, a_data, a_size, Functionfe3870, a_index, a_stream, a_count, a_swap, unk160, Swap, item, record: GUESS(low)
#pragma once

#include "bscore/ByteOrder.h"

#include <cstdint>

struct Vectorfe3870
{
    // Copies number by number. The image does so too; a plain copy of the structure moves the numbers in larger pieces.
    Vectorfe3870& operator=(const Vectorfe3870& a_other)
    {
        unk00 = a_other.unk00;
        unk04 = a_other.unk04;
        unk08 = a_other.unk08;
        return *this;
    }

    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
};

struct Recordfe3870
{
    // Turns the bytes of the numbers around.
    void Swap()
    {
        ByteOrder::Swap(unk00.unk00);
        ByteOrder::Swap(unk00.unk04);
        ByteOrder::Swap(unk00.unk08);
        ByteOrder::Swap(unk0C.unk00);
        ByteOrder::Swap(unk0C.unk04);
        ByteOrder::Swap(unk0C.unk08);
        ByteOrder::Swap(unk18);
        ByteOrder::Swap(unk1C);
        ByteOrder::Swap(unk20);
    }

    Vectorfe3870 unk00;  // 00
    Vectorfe3870 unk0C;  // 0C
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint32_t unk20;  // 20
};

class Itemfe3870
{
public:
    std::uint8_t unk00[0x1C];  // 00
    Vectorfe3870 unk1C;  // 1C
    std::uint8_t unk28[0x4];  // 28
    Vectorfe3870 unk2C;  // 2C
    std::uint8_t unk38[0x10];  // 38
    std::uint32_t unk48;  // 48
    std::uint32_t unk4C;  // 4C
};

class Writerfe3870
{
public:
    void Functionfe4600(const void* a_data, std::uint32_t a_size);  // callee at 0xfe4600

    std::uint8_t unk00[0x8];  // 00
};

class Streamfe3870
{
public:
    std::uint8_t unk00[0x8];  // 00
    Writerfe3870 unk08;  // 08
};

class Ownerfe3870
{
public:
    void Functionfe3870(std::uint32_t a_index, Streamfe3870* a_stream, std::uint32_t a_count, bool a_swap);

    std::uint8_t unk00[0x160];  // 00
    Itemfe3870** unk160;  // 160
};
