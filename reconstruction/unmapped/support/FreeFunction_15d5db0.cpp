// Source exposure: mixed (community library source: stb_image 21866938, MIT, here and through unmapped/support/FreeFunction_57ae50.h; the pinned image listing).
// Code origin: adapted from stb stb_image.h.
// SPDX-License-Identifier: MIT (stb, Copyright (c) 2017 Sean Barrett; full text: licenses/stb.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: stbi__png_test and stbi__rewind, from stb_image.h at 21866938, MIT; changed: external linkage, the rewind leaves img_buffer_end alone, as in the older release that the image holds; first drafted from the image listing alone, then compared with the library.
// 0x15d5db0 stbi__png_test
// CI hash: 0x15d5db0 ?stbi__png_test@@YAHPEAUstbi__context@@@Z
#include "FreeFunction_15d5db0.h"

// Tells whether the input starts like a PNG file, and goes back to its start.
int stbi__png_test(stbi__context* s)
{
    const int r = stbi__check_png_header(s);
    stbi__rewind(s);
    return r;
}
