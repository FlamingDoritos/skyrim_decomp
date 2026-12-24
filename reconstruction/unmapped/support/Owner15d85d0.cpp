// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x15d85d0 Owner15d85d0::Function15d85d0
// CI hash: 0x15d85d0 ?Function15d85d0@Owner15d85d0@@QEAAXPEBEHPEAXI@Z
#include "Owner15d85d0.h"

// Takes a block of bytes over and passes the flags on.
// guess: the bytes are read from here on.
void Owner15d85d0::Function15d85d0(const std::uint8_t* a_data, std::int32_t a_size, void* a_unused, std::uint32_t a_flags)
{
    unk20 = a_data;
    unk18 = a_data;
    unk28 = a_data + a_size;
    unk30 = 1;
    Function15d8600(a_flags);
}
