// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NoValue127a610, Optional127a610, Owner127a610: GUESS(low) STANDIN
// unk00, unk10, storage, T, Value, hasValue: GUESS(low)
#pragma once

#include <cstdint>

class NoValue127a610
{
};

// A value that may be missing.
template <class T>
class Optional127a610
{
public:
    // guess: the value is reached through a checked accessor. The exception data of 0x127a610, and of the other functions
    // that use this class, has a terminate state although this code calls nothing that throws; the check in Value(), which
    // is always met here, gives such a state.
    ~Optional127a610()
    {
        if (hasValue) {
            Value().~T();
            hasValue = false;
        }
    }

    // Gives the value; asking for a missing one is an error.
    T& Value()
    {
        if (!hasValue) {
            throw NoValue127a610();
        }
        return reinterpret_cast<T&>(storage);
    }

    alignas(T) std::uint8_t storage[sizeof(T)];  // 00
    bool hasValue;  // after the value
};

class Owner127a610
{
public:
    ~Owner127a610();

    Optional127a610<std::uint64_t> unk00;  // 00
    Optional127a610<std::uint64_t> unk10;  // 10
};
