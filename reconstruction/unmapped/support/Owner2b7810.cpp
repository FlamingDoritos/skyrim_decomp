// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x2b7810 Owner2b7810::Owner2b7810
// CI hash: 0x2b7810 ??0Owner2b7810@@QEAA@AEBUCell2b7810@@@Z
#include "Owner2b7810.h"

// guess: keeps the place of a cell and its corner in the world; a cell is 4096 units wide.
Owner2b7810::Owner2b7810(const Cell2b7810& a_cell) :
    unk00(a_cell.unk00),
    unk04(a_cell.unk04),
    unk18(static_cast<float>(a_cell.unk00 << kCellShift2b7810)),
    unk1C(static_cast<float>(a_cell.unk04 << kCellShift2b7810)),
    unk20(a_cell.unk08)
{
}
