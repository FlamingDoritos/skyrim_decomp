// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ArrayBase1245450, Functor1245450, SmallStorage1245450, Owner1245450: GUESS(low) STANDIN
// Unk_00, a_count, a_size, a_functor, a_capacity, a_allocator, unk08, unk08_items, unk08_pointer, functor, IFunctor, T, N, GetCapacity, GetItems, Function1245450, a_item, unk00, unk10, Functionce0a20, index: GUESS(low)
#pragma once

#include <cstdint>

// The run-time type information names the functor: BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<4>>. bscore/BSTArray.h
// of this project has its own declarations with these names, so the types here have other names; nothing was taken from
// that file. guess: what the arguments of the functor's virtual function mean.
class ArrayBase1245450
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
struct Functor1245450 : public ArrayBase1245450::IFunctor
{
    explicit Functor1245450(T* a_allocator) :
        unk08(a_allocator)
    {
    }
    // guess: the functor has a destructor of its own, as the exception data of 0x1245450 has a state for ending it
    ~Functor1245450() {}
    virtual bool Unk_00(std::uint32_t a_count, std::uint32_t a_size) const;  // 00

    T* unk08;  // 08
};

// The highest bit of the capacity marks that the items have their place inside the object.
template <std::uint32_t N>
class SmallStorage1245450
{
public:
    // Gives the capacity without the mark.
    std::uint32_t GetCapacity() const { return unk00 & 0x7FFFFFFF; }
    // Gives the items, wherever they are.
    std::uint32_t* GetItems() { return static_cast<std::int32_t>(unk00) < 0 ? unk08_items : unk08_pointer; }

    std::uint32_t unk00;  // 00
    union
    {
        std::uint32_t* unk08_pointer;
        std::uint32_t unk08_items[N / sizeof(std::uint32_t)];
    };  // 08
};

class Owner1245450
{
public:
    std::uint32_t Function1245450(const std::uint32_t& a_item);

    SmallStorage1245450<4> unk00;  // 00
    ArrayBase1245450 unk10;  // 10
};
