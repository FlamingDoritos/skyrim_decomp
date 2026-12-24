// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x192200 Owner192200::Function192200
// CI hash: 0x192200 ?Function192200@Owner192200@@QEAAXXZ
#include "Owner192200.h"

#include <cstdlib>

// Turns the byte order of the seven values around.
void Owner192200::Function192200()
{
    unk00 = _byteswap_ulong(unk00);  // turns the bytes of the value around
    unk04 = _byteswap_ulong(unk04);  // turns the bytes of the value around
    unk08 = _byteswap_ulong(unk08);  // turns the bytes of the value around
    unk0C = _byteswap_ulong(unk0C);  // turns the bytes of the value around
    unk10 = _byteswap_ulong(unk10);  // turns the bytes of the value around
    unk14 = _byteswap_ulong(unk14);  // turns the bytes of the value around
    unk18 = _byteswap_ulong(unk18);  // turns the bytes of the value around
}
