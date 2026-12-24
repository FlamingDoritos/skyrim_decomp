// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SmallArray2fc210, Element2fc210, Element36deb0, Element5e6af0, Element5ebde0, Element79b900, Element79b930, Element8fcb20, Element929090, Elementcd4790, Elementcd47c0, Elementcd47f0, Elementcdb4e0, Element1245540, Element122f140, Element124af10: GUESS(low) STANDIN
// a_item, unk00, unk04, Iterator, heap, local, GetData, End, Count: GUESS(low)
#pragma once

#include <cstdint>

// An array that keeps up to Count elements in itself and more of them in a block of their own.
// guess: BSTSmallArray (bscore/BSTArray.h) has the same layout; which class this one was is unknown.
template <class T, std::uint32_t Count>
class SmallArray2fc210
{
public:
    // A position in the array; an empty array has none.
    struct Iterator
    {
        explicit Iterator(T* a_item) :
            unk00(a_item)
        {
        }

        T* unk00;  // 00
    };

    // The elements, wherever they are kept.
    T* GetData()
    {
        return unk00 < 0 ? reinterpret_cast<T*>(local) : heap;
    }

    // Gives the position after the last element.
    Iterator End()
    {
        return unkSize == 0 ? Iterator(nullptr) : Iterator(GetData() + unkSize);
    }

    std::int32_t unk00;  // 00; negative while the elements are kept in the array itself
    std::uint32_t unk04;  // 04
    union
    {
        T* heap;
        std::uint8_t local[Count * sizeof(T)];
    };  // 08
    std::uint32_t unkSize;  // after the elements; how many are in use
};

// The elements; only their sizes are known.
struct Element2fc210
{
    std::uint8_t unk00[0x8];  // 00
};

struct Element36deb0
{
    std::uint8_t unk00[0x8];  // 00
};

struct Element5e6af0
{
    std::uint8_t unk00[0x8];  // 00
};

struct Element5ebde0
{
    std::uint8_t unk00[0x8];  // 00
};

struct Element79b900
{
    std::uint8_t unk00[0x8];  // 00
};

struct Element79b930
{
    std::uint8_t unk00[0x8];  // 00
};

struct Element8fcb20
{
    std::uint8_t unk00[0x8];  // 00
};

struct Element929090
{
    std::uint8_t unk00[0x4];  // 00
};

struct Elementcd4790
{
    std::uint8_t unk00[0x8];  // 00
};

struct Elementcd47c0
{
    std::uint8_t unk00[0x8];  // 00
};

struct Elementcd47f0
{
    std::uint8_t unk00[0x4];  // 00
};

struct Elementcdb4e0
{
    std::uint8_t unk00[0x4];  // 00
};

struct Element1245540
{
    std::uint8_t unk00[0x4];  // 00
};

struct Element122f140
{
    std::uint8_t unk00[0xA8];  // 00
};

struct Element124af10
{
    std::uint8_t unk00[0xC];  // 00
};
