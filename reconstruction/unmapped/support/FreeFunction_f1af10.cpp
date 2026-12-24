// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xf1af10 Functionf1af10
// CI hash: 0xf1af10 ?Functionf1af10@@YAXPEAX@Z
#include "FreeFunction_f1af10.h"

#include <new>

// Creates an empty array at a given place.
void Functionf1af10(void* a_place)
{
    new (a_place) NiTPrimitiveArray<char*>;
}
