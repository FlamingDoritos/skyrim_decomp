// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x7bc550 Owner7bc550::Function7bc550
// CI hash: 0x7bc550 ?Function7bc550@Owner7bc550@@QEBA?AUHandle7bc550@@XZ
#include "Owner7bc550.h"

// Gives the entry after the current one, or the first one again; an empty table gives none.
Handle7bc550 Owner7bc550::Function7bc550() const
{
    Handle7bc550 handle(g_none219e55c);
    std::uint32_t next = unk38 + 1;
    if (next >= unk28) {
        next = unk30;
    }
    if (unk28 != 0) {
        handle.unk00 = unk18[next].unk00;
    }
    return handle;
}
