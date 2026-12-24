// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x13f4370 Function13f4370
// CI hash: 0x13f4370 ?Function13f4370@@YAXPEAUEntry13f4370@@0@Z
// Destroy13f4370, a_entry: GUESS(low)
#include "FreeFunction_13f4370.h"

namespace
{
    // Destroys one entry.
    inline void Destroy13f4370(Entry13f4370* a_entry)
    {
        if (a_entry) {
            a_entry->~Entry13f4370();
        }
    }
}

// Destroys the entries.
void Function13f4370(Entry13f4370* a_first, Entry13f4370* a_last)
{
    for (; a_first != a_last; ++a_first) {
        Destroy13f4370(a_first);
    }
}
