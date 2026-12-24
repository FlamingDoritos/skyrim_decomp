// Source exposure: mixed (community library source: stb_image 21866938, MIT, here and through unmapped/support/FreeFunction_57ae50.h; the pinned image listing).
// Code origin: adapted from stb stb_image.h.
// SPDX-License-Identifier: MIT (stb, Copyright (c) 2017 Sean Barrett; full text: licenses/stb.txt)
// stbi__refill_buffer, s: COMMUNITY(nothings/stb@21866938, MIT)
#pragma once

#include "unmapped/support/FreeFunction_57ae50.h"

// The library declares it static; here it is external, so that this unit holds it without a caller.
void stbi__refill_buffer(stbi__context* s);
