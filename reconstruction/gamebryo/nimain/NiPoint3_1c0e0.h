// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiPoint3, x, y, z: CRASHLOGGER_PDB(59818@2026.10.24)
// g_point331c458, a_other, g_point31df570, g_point31df590, g_point31df580, g_point3203fc0, g_point3204070, g_point3244c90, g_point3255c70, g_point3258c20, g_point331c4b8, g_point331ed28, g_point332de10, g_point3436318, g_point3436328, g_point34363c0, g_point34363d0, g_point34363e0, g_point34363f0, g_point3698b48, g_point3698b38: GUESS(low); named after their addresses
#pragma once

struct NiPoint3
{
    // guess: the type has a copy constructor of its own, which copies member by member
    NiPoint3(const NiPoint3& a_other)
        : x(a_other.x)
        , y(a_other.y)
        , z(a_other.z)
    {
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

extern NiPoint3 g_point331c458;

extern NiPoint3 g_point31df570;
extern NiPoint3 g_point31df590;
extern NiPoint3 g_point31df580;
extern NiPoint3 g_point3203fc0;
extern NiPoint3 g_point3204070;
extern NiPoint3 g_point3244c90;
extern NiPoint3 g_point3255c70;
extern NiPoint3 g_point3258c20;
extern NiPoint3 g_point331c4b8;
extern NiPoint3 g_point331ed28;
extern NiPoint3 g_point332de10;
extern NiPoint3 g_point3436318;
extern NiPoint3 g_point3436328;
extern NiPoint3 g_point34363c0;
extern NiPoint3 g_point34363d0;
extern NiPoint3 g_point34363e0;
extern NiPoint3 g_point34363f0;
extern NiPoint3 g_point3698b48;
extern NiPoint3 g_point3698b38;
