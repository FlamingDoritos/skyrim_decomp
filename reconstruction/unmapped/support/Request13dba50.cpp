// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x13dba50 Request13dba50::Request13dba50
// CI hash: 0x13dba50 ??0Request13dba50@@QEAA@HPEAXG00_N@Z
#include "Request13dba50.h"

// Makes a request with a body.
Request13dba50::Request13dba50(int a_unknown, void* a_first, std::uint16_t a_kind, void* a_second, void* a_body, bool a_value) :
    Base13d3800(a_first, a_kind, a_second, a_unknown, a_value, false, false),
    unk21FB8(nullptr)
{
    Function13d3d60(a_body);
}
