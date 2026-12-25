// Source exposure: mixed (this project's unit for 0x12f4390; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x1221f0 VectorStorage1221f0::Buy
// CI hash: 0x1221f0 ?Buy@VectorStorage1221f0@@QEAA_N_K@Z
#include "VectorStorage1221f0.h"

// Empties the pointers, then gets room for the elements unless none is asked for.
bool VectorStorage1221f0::Buy(std::size_t a_capacity)
{
    Element1221f0*& myFirst = First();
    Element1221f0*& myLast = Last();
    Element1221f0*& myEnd = End();
    myFirst = nullptr;
    myLast = nullptr;
    myEnd = nullptr;
    if (a_capacity == 0) {
        return false;
    }
    if (a_capacity > static_cast<std::size_t>(-1) / sizeof(Element1221f0)) {
        LengthError();
    }
    myFirst = static_cast<Element1221f0*>(Get(a_capacity * sizeof(Element1221f0)));
    myLast = myFirst;
    myEnd = myFirst + a_capacity;
    return true;
}
