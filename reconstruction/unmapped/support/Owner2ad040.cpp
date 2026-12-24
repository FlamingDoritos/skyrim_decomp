// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x2ad040 Owner2ad040::Function2ad040
// CI hash: 0x2ad040 ?Function2ad040@Owner2ad040@@QEAAXAEAH0@Z
#include "Owner2ad040.h"

// Gives a pair of numbers from one of its parts, or zeros.
void Owner2ad040::Function2ad040(std::int32_t& a_first, std::int32_t& a_second)
{
    if (unk40) {
        a_first = unk40->unk49B8;
        a_second = unk40->unk49BC;
        return;
    }
    if (unk30) {
        unk30->Function2bc660(a_first, a_second);
        return;
    }
    a_first = a_second = 0;
}
