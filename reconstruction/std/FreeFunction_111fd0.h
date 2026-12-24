// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Shared369ad10, g_shared369ad10, Shared369ad38, g_shared369ad38, Shared369ae40, g_shared369ae40, MakeShared111fd0, MakeShared1125f0, MakeShared1126d0, MakeShared1159a0, MakeShared115e30, MakeShared115eb0, MakeShared1253f0, MakeShared125720, MakeShared125750: GUESS(low); named after their addresses, the pointed-to types are unknown
// guess: the objects are shared pointers, as two pointers that start empty; the three functions of each object are copies
#pragma once

#include <memory>
#include <new>

struct Shared369ad10;
extern std::shared_ptr<Shared369ad10> g_shared369ad10;

struct Shared369ad38;
extern std::shared_ptr<Shared369ad38> g_shared369ad38;

struct Shared369ae40;
extern std::shared_ptr<Shared369ae40> g_shared369ae40;

std::shared_ptr<Shared369ad10>* MakeShared111fd0();
std::shared_ptr<Shared369ad10>* MakeShared1125f0();
std::shared_ptr<Shared369ad10>* MakeShared1126d0();
std::shared_ptr<Shared369ad38>* MakeShared1159a0();
std::shared_ptr<Shared369ad38>* MakeShared115e30();
std::shared_ptr<Shared369ad38>* MakeShared115eb0();
std::shared_ptr<Shared369ae40>* MakeShared1253f0();
std::shared_ptr<Shared369ae40>* MakeShared125720();
std::shared_ptr<Shared369ae40>* MakeShared125750();
