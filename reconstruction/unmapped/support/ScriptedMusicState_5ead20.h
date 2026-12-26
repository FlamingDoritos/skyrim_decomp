// Source exposure: mixed (this project's unit for 0x5ea2e0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// MusicTypeArray_5ead20, Singleton_5ead20, ScriptedMusicState_5ead20: GUESS(low) STANDIN
// capacity, heap, Free, count, size, clear, data, Count, local, instance, TESAudio, unk08, activeMusic: GUESS(low)
#pragma once

#include <cstdint>

// A small array that keeps up to two music types in place.
class MusicTypeArray_5ead20
{
public:
    ~MusicTypeArray_5ead20()
    {
        if (capacity >= 0 && heap) {
            Free();
            count.size = 0;
        }
    }

    // Gives the storage back and forgets the elements.
    void clear()
    {
        if (data()) {
            Free();
            count.size = 0;
        }
    }

    void Free();  // callee at 0xce2900

    // The number of elements.
    struct Count
    {
        ~Count();  // callee at 0xce0ca0

        std::uint32_t size;  // 00
    };

    void* data() { return capacity < 0 ? static_cast<void*>(local) : heap; }

    std::int32_t capacity;  // 00; negative while the elements are stored in place
    union
    {
        void* heap;
        void* local[2];
    };            // 08
    Count count;  // 18
};

// Keeps the one object of a class.
template <class T>
class Singleton_5ead20
{
public:
    ~Singleton_5ead20() { instance = nullptr; }

    static T* instance;  // data at 0x31dfd80
};

namespace TESAudio
{
// Keeps the music types that scripts have added. A second view of ScriptedMusicState_5ea2e0.h.
class ScriptedMusicState_5ead20 : public Singleton_5ead20<ScriptedMusicState_5ead20>
{
public:
    virtual ~ScriptedMusicState_5ead20();  // 00, compared: 0x5ead20

    std::uint64_t         unk08;        // 08
    MusicTypeArray_5ead20 activeMusic;  // 10
};
}
