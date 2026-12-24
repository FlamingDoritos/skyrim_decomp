// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x39d710 Owner39d710::Function39d710
// CI hash: 0x39d710 ?Function39d710@Owner39d710@@QEBA_NAEBU1@@Z
// 0x39d750 Owner39d710::Function39d750
// CI hash: 0x39d750 ?Function39d750@Owner39d710@@QEBA_NAEBU1@@Z
#include "Owner39d710.h"

// Tells whether all three values are the same.
bool Owner39d710::Function39d710(const Owner39d710& a_other) const
{
    bool same = false;
    if (unk00 == a_other.unk00 && unk02 == a_other.unk02) {
        if (unk04 == a_other.unk04) {
            same = true;
        }
    }
    return same;
}

// Tells whether one of the three values differs.
bool Owner39d710::Function39d750(const Owner39d710& a_other) const
{
    return !Function39d710(a_other);
}
