// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiTPrimitiveArray, NiTArray: EXE_RTTI STANDIN; partial
// a_size, a_step, unk10, unk16, unk12, unk14, unk08, Functionf1af10, a_place: GUESS(low)
#pragma once

#include <cstdint>

template <class T>
class NiTArray
{
public:
    NiTArray(std::uint16_t a_size, std::uint16_t a_step)
    {
        unk10 = a_size;
        unk16 = a_step;
        unk12 = 0;
        unk14 = 0;
        if (unk10 > 0) {
            unk08 = new T[unk10];
        }
        else {
            unk08 = nullptr;
        }
    }
    virtual ~NiTArray();  // 00

    T* unk08;  // 08
    std::uint16_t unk10;  // 10
    std::uint16_t unk12;  // 12
    std::uint16_t unk14;  // 14
    std::uint16_t unk16;  // 16
};

template <class T>
class NiTPrimitiveArray : public NiTArray<T>
{
public:
    NiTPrimitiveArray() :
        NiTArray<T>(0, 1)
    {
    }
    virtual ~NiTPrimitiveArray();  // 00
};

void Functionf1af10(void* a_place);
