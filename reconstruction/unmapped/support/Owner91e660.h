// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ArrayBase91e660, Functor91e660, SmallStorage91e660, Owner91e660: GUESS(low) STANDIN
// Unk_00, a_count, a_size, Functionce0a20, a_functor, a_capacity, unk00, a_allocator, unk08, unk08_items, unk08_pointer, Function91e660, a_item, unk18, functor, IFunctor, GetCapacity, GetItems, N, index: GUESS(low)
#pragma once

#include <cstdint>

// The run-time type information names the functor of 0x91e660: BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<12>>;
// 0x1245450 has the same one with 4. bscore/BSTArray.h of this project uses these names for its own declarations, whose
// file was searched for them and not used here, so the types have other names.
class ArrayBase91e660
{
public:
    // How the array reaches the storage it works on.
    struct IFunctor
    {
        virtual bool Unk_00(std::uint32_t a_count, std::uint32_t a_size) const = 0;  // 00
    };

    std::uint32_t Functionce0a20(const IFunctor& a_functor, std::uint32_t a_capacity, std::uint32_t a_size);  // callee at 0xce0a20

    std::uint32_t unk00;  // 00
};

template <class T>
struct Functor91e660 : public ArrayBase91e660::IFunctor
{
    explicit Functor91e660(T* a_allocator) :
        unk08(a_allocator)
    {
    }
    // guess: the functor has a destructor of its own
    ~Functor91e660() {}
    virtual bool Unk_00(std::uint32_t a_count, std::uint32_t a_size) const;  // 00

    T* unk08;  // 08
};

// The highest bit of the capacity marks that the items have their place inside the object.
template <std::uint32_t N>
class SmallStorage91e660
{
public:
    std::uint32_t GetCapacity() const { return unk00 & 0x7FFFFFFF; }
    std::uint32_t* GetItems() { return static_cast<std::int32_t>(unk00) < 0 ? unk08_items : unk08_pointer; }

    std::uint32_t unk00;  // 00
    union
    {
        std::uint32_t* unk08_pointer;
        std::uint32_t unk08_items[(N + 7) / 8 * 2];
    };  // 08
};

class Owner91e660
{
public:
    std::uint32_t Function91e660(const std::uint32_t& a_item);

    SmallStorage91e660<12> unk00;  // 00
    ArrayBase91e660 unk18;  // 18
};
