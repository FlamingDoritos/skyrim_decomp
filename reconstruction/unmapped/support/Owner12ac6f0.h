// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NoValue12ac6f0, Optional12ac6f0, Owner12ac6f0: GUESS(low) STANDIN
// unk00, storage, T, Value, hasValue: GUESS(low)
#pragma once

#include <cstdint>

class NoValue12ac6f0
{
};

// A value that may be missing.
template <class T>
class Optional12ac6f0
{
public:
    // guess: the value is reached through a checked accessor. The exception data of 0x12ac6f0, and of the other functions
    // that use this class, has a terminate state although this code calls nothing that throws; the check in Value(), which
    // is always met here, gives such a state.
    ~Optional12ac6f0()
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
            throw NoValue12ac6f0();
        }
        return reinterpret_cast<T&>(storage);
    }

    alignas(T) std::uint8_t storage[sizeof(T)];  // 00
    bool hasValue;  // after the value
};

class Owner12ac6f0
{
public:
    ~Owner12ac6f0();

    Optional12ac6f0<std::uint32_t> unk00;  // 00
};
