// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x138ab20 Function138ab20
// CI hash: 0x138ab20 ?Function138ab20@@YAPEAUEntry138f780@@PEAUTable138ab20@@AEBUKey138ab20@@@Z
// Adapted bodies: none.
#include "FreeFunction_138ab20.h"

#include <algorithm>

// Finds the entry matching a_key in a sorted Table138ab20, or returns End() if absent.
Entry138f780* Function138ab20(Table138ab20* a_table, const Key138ab20& a_key)
{
    Compare138ab20      compare{};
    Entry138f780* const it = std::lower_bound(a_table->Begin(), a_table->End(), a_key, compare);
    if (it != a_table->End() && compare(a_key, *it)) {
        return a_table->End();
    }
    return it;
}
