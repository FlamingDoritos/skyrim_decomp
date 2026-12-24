// Source exposure: mixed (community library source: stb_image 21866938, MIT; the pinned image listing).
// Code origin: adapted from stb stb_image.h.
// SPDX-License-Identifier: MIT (stb, Copyright (c) 2017 Sean Barrett; full text: licenses/stb.txt)
// stbi__do_zlib, stbi__parse_zlib, stbi__zbuf, a, obuf, olen, exp, parse_header, zbuffer, zbuffer_end, num_bits, code_buffer, zout, zout_start, zout_end, z_expandable: COMMUNITY(nothings/stb@21866938, MIT)
#pragma once

#include <cstdint>

// The state of one decompression; the tables at its end are left out. The image holds an older release than the cited
// one: it has no hit_zeof_once.
struct stbi__zbuf
{
    std::uint8_t* zbuffer;  // 00
    std::uint8_t* zbuffer_end;  // 08
    int num_bits;  // 10
    std::uint32_t code_buffer;  // 14
    char* zout;  // 18
    char* zout_start;  // 20
    char* zout_end;  // 28
    int z_expandable;  // 30
};

int stbi__parse_zlib(stbi__zbuf* a, int parse_header);  // callee at 0x15d8600

// The library declares it static; here it is external, so that this unit holds it without a caller.
int stbi__do_zlib(stbi__zbuf* a, char* obuf, int olen, int exp, int parse_header);
