// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x128ed50 Function128ed50
// CI hash: 0x128ed50 ?Function128ed50@@YAHPEBI0_K@Z
#include "FreeFunction_128ed50.h"

// Compares two rows of numbers.
std::int32_t Function128ed50(const std::uint32_t* a_left, const std::uint32_t* a_right, std::uint64_t a_count)
{
    for (; a_count; --a_count, ++a_left, ++a_right) {
        if (*a_left != *a_right) {
            return *a_left < *a_right ? -1 : 1;
        }
    }
    return 0;
}
