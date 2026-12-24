// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ChunkReader, Read, ReadVector, Has, a_file, a_value, a_form, a_size, data, next, size, unk18, swapBytes, id, value: GUESS(low) STANDIN
// TESFile: EXE_RTTI STANDIN; only a pointer is used
// Vector1cec70, Value1462a0, Value1462d0, Value146300, Value14c270, Value14c430, Value14c460, Value14c490, Value14c4c0, Value14c4f0, Value14c520, Value14e5b0, Value17ab80, Value1e7320, Value1e7350, Value1e7380, Value28db00, Value28db30, Value3ed4e0, Value4a82d0, Value4a8340: GUESS(low) STANDIN; stand for unknown types of the given size, which may be numbers
// unk00: GUESS(low)
#pragma once

#include "bscore/ByteOrder.h"

#include <cstdint>
#include <cstring>

class TESFile;

struct Vector1cec70
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
};

// The contents of one part of a data file, read value by value.
class ChunkReader
{
public:
    explicit ChunkReader(TESFile* a_file);  // callee at 0x1ceac0
    ~ChunkReader();  // callee at 0x1cec10

    // Reads one value. It stays as it was when the contents have ended.
    template <class T>
    void Read(T& a_value);

    // Reads the number of a form into its pointer; the pointers are set after all forms are loaded.
    template <class T>
    void Read(T*& a_form);

    // Reads three numbers at once.
    void ReadVector(Vector1cec70& a_value);

    // Tells whether so many bytes are left.
    bool Has(std::uint32_t a_size) const { return next + a_size <= data + size; }

    const std::uint8_t* data;  // 00
    const std::uint8_t* next;  // 08
    std::uint64_t size;        // 10
    bool unk18;                // 18
    bool swapBytes;            // 19
};

template <class T>
void ChunkReader::Read(T& a_value)
{
    if (Has(sizeof(T))) {
        std::memcpy(&a_value, next, sizeof(T));
        if (swapBytes) {
            ByteOrder::Swap(a_value);
        }
        next += sizeof(T);
    }
}

template <class T>
void ChunkReader::Read(T*& a_form)
{
    std::uint32_t id;
    if (Has(sizeof(id))) {
        std::memcpy(&id, next, sizeof(id));
        if (swapBytes) {
            ByteOrder::Swap(id);
        }
        a_form = reinterpret_cast<T*>(static_cast<std::uintptr_t>(id));
        next += sizeof(id);
    }
}

struct Value1462a0
{
    std::uint8_t unk00[4];  // 00
};

struct Value1462d0
{
    std::uint8_t unk00[4];  // 00
};

struct Value146300
{
    std::uint8_t unk00[4];  // 00
};

struct Value14c270
{
    std::uint8_t unk00[2];  // 00
};

struct Value14c430
{
    std::uint8_t unk00[4];  // 00
};

struct Value14c460
{
    std::uint8_t unk00[4];  // 00
};

struct Value14c490
{
    std::uint8_t unk00[4];  // 00
};

struct Value14c4c0
{
    std::uint8_t unk00[4];  // 00
};

struct Value14c4f0
{
    std::uint8_t unk00[4];  // 00
};

struct Value14c520
{
    std::uint8_t unk00[4];  // 00
};

struct Value14e5b0
{
    std::uint8_t unk00[4];  // 00
};

struct Value17ab80
{
    std::uint8_t unk00[2];  // 00
};

struct Value1e7320
{
    std::uint8_t unk00[4];  // 00
};

struct Value1e7350
{
    std::uint8_t unk00[4];  // 00
};

struct Value1e7380
{
    std::uint8_t unk00[4];  // 00
};

struct Value28db00
{
    std::uint8_t unk00[4];  // 00
};

struct Value28db30
{
    std::uint8_t unk00[4];  // 00
};

struct Value3ed4e0
{
    std::uint8_t unk00[4];  // 00
};

struct Value4a82d0
{
    std::uint8_t unk00[4];  // 00
};

struct Value4a8340
{
    std::uint8_t unk00[4];  // 00
};
