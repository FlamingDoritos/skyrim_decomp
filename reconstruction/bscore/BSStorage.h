// Source exposure: mixed (names and declarations from community headers; base classes, sizes and the compared functions from the pinned image; CrashLogger PDB names; the New Vegas sibling source through bscore/ByteOrder.h).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSStorage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSStorage::~BSStorage, BSStorage::Read, BSStorage::Write, BSStorage::unk08, BSStorage::unk0D: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// WriteBuffer, WriteBuffer::curPtr: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only the member that is used
// BSStorage::swapBytes, BSStorage::buffer, BSStorage::bWriteToBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// ReadValue, WriteValue, Reserve, a_value, a_size, a_to, a_from, value, status, to, Unk_01, Unk_02, Unk_03, unk00, unk19: GUESS(low)
#pragma once

#include "ByteOrder.h"

#include <cstdint>
#include <cstring>

struct WriteBuffer
{
    std::uint8_t unk00[0x10];  // 00
    std::uint8_t* curPtr;  // 10
};

// A place that values are read from and written to. The results are error codes; 0 means success.
class BSStorage
{
public:
    BSStorage();
    virtual ~BSStorage();  // compared: 0x1e7740 (scalar deleting destructor)
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual std::int32_t Read(std::uint32_t a_size, void* a_to);  // 04
    virtual std::int32_t Write(std::uint32_t a_size, const void* a_from);  // 05

    // guess: makes room in the buffer.
    std::int32_t Reserve(std::uint32_t a_size);  // callee at 0x2fec00

    // Reads one value in the byte order of the storage.
    template <class T>
    std::int32_t ReadValue(T& a_value);

    // Writes one value in the byte order of the storage, through the buffer when there is one.
    template <class T>
    std::int32_t WriteValue(T a_value);

    std::uint32_t unk08;  // 08
    bool swapBytes;  // 0C
    std::uint8_t unk0D[0x3];  // 0D
    WriteBuffer* buffer;  // 10
    bool bWriteToBuffer;  // 18
    std::uint8_t unk19[0x7];  // 19
};
static_assert(sizeof(BSStorage) == 0x20, "BSStorage size");

// Reads one value and turns it around when the storage has the other byte order. After an error the value stays as it was.
template <class T>
std::int32_t BSStorage::ReadValue(T& a_value)
{
    T value;
    const std::int32_t status = Read(sizeof(value), &value);
    if (status == 0) {
        a_value = value;
        if (swapBytes) {
            ByteOrder::Swap(a_value);
        }
    }
    return status;
}

// Writes one value, turned around when the storage has the other byte order, into the buffer or straight to the storage.
template <class T>
std::int32_t BSStorage::WriteValue(T a_value)
{
    if (swapBytes) {
        ByteOrder::Swap(a_value);
    }
    std::int32_t status;
    if (bWriteToBuffer && buffer) {
        status = Reserve(sizeof(a_value));
        if (status == 0) {
            WriteBuffer* const to = buffer;
            std::memcpy(to->curPtr, &a_value, sizeof(a_value));
            to->curPtr += sizeof(a_value);
        }
    }
    else {
        status = Write(sizeof(a_value), &a_value);
    }
    return status;
}
