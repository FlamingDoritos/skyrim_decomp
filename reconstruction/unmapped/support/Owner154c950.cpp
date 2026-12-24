// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x154c950 Owner154c950::Function154c950
// CI hash: 0x154c950 ?Function154c950@Owner154c950@@QEBAXIAEBUVector154c950@@@Z
#include "Owner154c950.h"

// Puts four numbers into a block of numbers, at the place that a table gives for the index.
// guess: the table belongs to the current shader, and the block holds its constants.
void Owner154c950::Function154c950(std::uint32_t a_index, const Vector154c950& a_value) const
{
    Put(g_shader20cff48->unk50[a_index], a_value.unk00, a_value.unk04, a_value.unk08, a_value.unk0C);
}
