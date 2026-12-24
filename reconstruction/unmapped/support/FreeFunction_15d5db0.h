// Source exposure: mixed (community library source: stb_image 21866938, MIT, here and through unmapped/support/FreeFunction_57ae50.h; the pinned image listing).
// Code origin: adapted from stb stb_image.h.
// SPDX-License-Identifier: MIT (stb, Copyright (c) 2017 Sean Barrett; full text: licenses/stb.txt)
// stbi__png_test, stbi__check_png_header, stbi__rewind, s, r: COMMUNITY(nothings/stb@21866938, MIT)
#pragma once

#include "unmapped/support/FreeFunction_57ae50.h"

int stbi__check_png_header(stbi__context* s);  // callee at 0x15d8370

// Goes back to the start of the first buffer.
inline void stbi__rewind(stbi__context* s)
{
    s->img_buffer = s->img_buffer_original;
}

// The library declares it static; here it is external, so that this unit holds it without a caller.
int stbi__png_test(stbi__context* s);
