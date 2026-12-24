// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x7df790 Owner7df790::Function7df790
// CI hash: 0x7df790 ?Function7df790@Owner7df790@@QEAAMI@Z
#include "Owner7df790.h"

// guess: places the items in turn to one side and to the other, each pair a step further out.
// guess: a member function, as its first argument is not used.
float Owner7df790::Function7df790(std::uint32_t a_index)
{
    const float side = static_cast<float>(static_cast<std::int32_t>((~a_index & 1) * 2 - 1));
    return side * g_step20ab960 * static_cast<float>((a_index + 1) >> 1);
}
