// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1d7540 Function1d7540
// CI hash: 0x1d7540 ?Function1d7540@@YAPEBDH@Z
// 0x1d7580 Function1d7580
// CI hash: 0x1d7580 ?Function1d7580@@YAPEBDH@Z
#include "FreeFunction_1d7540.h"

// Gives a name out of its first table; from ten on the name comes from a table that both functions share.
// NOTE: original does not refuse a negative index, which reads in front of the shared table.
const char* Function1d7540(std::int32_t a_index)
{
    if (static_cast<std::uint32_t>(a_index) < kFirstCount1d7540) {
        return g_names207b200[a_index];
    }
    if (a_index < kCount1d7540) {
        return g_names2078018[a_index - kFirstCount1d7540];
    }
    return nullptr;
}

// Gives a name out of its first table; from ten on the name comes from the shared table.
// NOTE: original does not refuse a negative index, which reads in front of the shared table.
const char* Function1d7580(std::int32_t a_index)
{
    if (static_cast<std::uint32_t>(a_index) < kFirstCount1d7540) {
        return g_names207b250[a_index];
    }
    if (a_index < kCount1d7540) {
        return g_names2078018[a_index - kFirstCount1d7540];
    }
    return nullptr;
}
