// Source exposure: mixed (community library source: nothings/stb@21866938 stb_image.h, MIT option, by way of the merged FreeFunction_15dc300.cpp and also through FreeFunction_578530.h; its older revision 947bdcd0 (version 2.05) read to see which form the game's copy has; the pinned image listing).
// SPDX-License-Identifier: MIT (stb, Copyright (c) 2017 Sean Barrett; full text: licenses/stb.txt)
// Code origin: adapted from stb_image.h, in the form of version 2.05.
// stbi__check_png_header, stbi_uc: declared and labelled in the included headers
// png_sig: COMMUNITY(nothings/stb@21866938, MIT)
// stbi__text_bad_png_sig: GUESS(low); our name for the failure text
#pragma once

#include "FreeFunction_578530.h"

namespace StbImageC
{
extern stbi_uc png_sig[8];  // the signature of a PNG file; data at 0x20b41b0
extern const char stbi__text_bad_png_sig[];
}  // namespace StbImageC
