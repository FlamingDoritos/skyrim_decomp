// Source exposure: mixed (community library source: stb_image 21866938, MIT; the pinned image listing).
// Code origin: adapted from stb stb_image.h.
// SPDX-License-Identifier: MIT (stb, Copyright (c) 2017 Sean Barrett; full text: licenses/stb.txt)
// stbi__refill_buffer, s: COMMUNITY(nothings/stb@21866938, MIT)
// stbi_uc, stbi_io_callbacks, stbi__context, read, skip, eof, user, data, size, n, img_x, img_y, img_n, img_out_n, io, io_user_data, read_from_callbacks, buflen, buffer_start, img_buffer, img_buffer_end, img_buffer_original: COMMUNITY(nothings/stb@21866938, MIT)
#pragma once

#include <cstdint>

using stbi_uc = std::uint8_t;

// The functions through which the library reads a file.
struct stbi_io_callbacks
{
    int (*read)(void* user, char* data, int size);  // 00
    void (*skip)(void* user, int n);  // 08
    int (*eof)(void* user);  // 10
};

// What the library knows about its input. The image holds an older release than the cited one: it has no
// callback_already_read, and nothing here shows the img_buffer_original_end that the cited one has at the end.
struct stbi__context
{
    std::uint32_t img_x;  // 00
    std::uint32_t img_y;  // 04
    int img_n;  // 08
    int img_out_n;  // 0C
    stbi_io_callbacks io;  // 10
    void* io_user_data;  // 28
    int read_from_callbacks;  // 30
    int buflen;  // 34
    stbi_uc buffer_start[128];  // 38
    stbi_uc* img_buffer;  // B8
    stbi_uc* img_buffer_end;  // C0
    stbi_uc* img_buffer_original;  // C8
};

// The library declares it static; here it is external, so that this unit holds it without a caller.
void stbi__refill_buffer(stbi__context* s);
