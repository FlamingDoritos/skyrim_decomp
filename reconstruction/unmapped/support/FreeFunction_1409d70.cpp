// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1409d70 Owner1409d70::`scalar deleting destructor'
// CI hash: 0x1409d70 ??_GOwner1409d70@@UEAAPEAXI@Z
#include "FreeFunction_1409d70.h"

// emission helper, not compared: the delete makes the compiler emit the deleting destructor
void Function1409d70(Owner1409d70* a_owner)
{
    delete a_owner;
}
