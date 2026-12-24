// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x260530 Owner260530::Owner260530
// CI hash: 0x260530 ??0Owner260530@@QEAA@XZ
#include "Owner260530.h"

// Starts with a count of one and no pointers.
Owner260530::Owner260530() :
    unk00(nullptr),
    unk08(nullptr),
    unk10(nullptr),
    unk18(nullptr),
    unk20(nullptr),
    unk30(nullptr),
    unk38(nullptr),
    unk40(nullptr),
    unk48(1)
{
    unk28 = nullptr;
}
