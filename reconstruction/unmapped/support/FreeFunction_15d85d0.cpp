// Source exposure: mixed (community library source: stb_image 21866938, MIT; the pinned image listing).
// Code origin: adapted from stb stb_image.h.
// SPDX-License-Identifier: MIT (stb, Copyright (c) 2017 Sean Barrett; full text: licenses/stb.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: stbi__do_zlib, from stb_image.h at 21866938, MIT; changed: external linkage, and exp is not read, as the image has a fixed 1 in its place; first drafted from the image listing alone, then compared with the library.
// 0x15d85d0 stbi__do_zlib
// CI hash: 0x15d85d0 ?stbi__do_zlib@@YAHPEAUstbi__zbuf@@PEADHHH@Z
#include "FreeFunction_15d85d0.h"

// Decompresses into the given buffer, which may grow.
int stbi__do_zlib(stbi__zbuf* a, char* obuf, int olen, int /* exp */, int parse_header)
{
    a->zout_start = obuf;
    a->zout = obuf;
    a->zout_end = obuf + olen;
    a->z_expandable = 1;  // the library stores exp here
    return stbi__parse_zlib(a, parse_header);
}
