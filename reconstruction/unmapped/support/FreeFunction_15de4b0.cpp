// Source exposure: mixed (community library source: stb_image 21866938, MIT, here and through unmapped/support/FreeFunction_57ae50.h; the pinned image listing).
// Code origin: adapted from stb stb_image.h.
// SPDX-License-Identifier: MIT (stb, Copyright (c) 2017 Sean Barrett; full text: licenses/stb.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: stbi__refill_buffer, from stb_image.h at 21866938, MIT; changed: external linkage, C++ casts, no callback_already_read; first drafted from the image listing alone, then compared with the library.
// 0x15de4b0 stbi__refill_buffer
// CI hash: 0x15de4b0 ?stbi__refill_buffer@@YAXPEAUstbi__context@@@Z
#include "FreeFunction_15de4b0.h"

// Fills the buffer with the next bytes from the reader; at the end it holds a single zero.
void stbi__refill_buffer(stbi__context* s)
{
    const int n = s->io.read(s->io_user_data, reinterpret_cast<char*>(s->buffer_start), s->buflen);
    if (n == 0) {
        s->read_from_callbacks = 0;
        s->img_buffer = s->buffer_start;
        s->img_buffer_end = s->buffer_start + 1;
        *s->img_buffer = 0;
    }
    else {
        s->img_buffer = s->buffer_start;
        s->img_buffer_end = s->buffer_start + n;
    }
}
