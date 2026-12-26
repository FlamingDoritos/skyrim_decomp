// Source exposure: mixed (this project's unit for 0xd40290; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// Adapted bodies: none
// 0xd41430 PlaceObject_d41430::`scalar deleting destructor'
// CI hash: 0xd41430 ??_GPlaceObject_d41430@@UEAAPEAXI@Z
#include "PlaceObject_d41430.h"

// Not compared: making a tag here makes the compiler emit its table and with it the deleting destructor.
PlaceObject_d41430* PlaceObjectOwner_d41430::Create()
{
    return new PlaceObject_d41430;
}
