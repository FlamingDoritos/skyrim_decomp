// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PointerList1791420: GUESS(low) STANDIN
// g_pointers3210e40: GUESS(low)
#pragma once

#include <vector>

// A list of pointers. guess: a class of its own; a plain std::vector<void*> gives the same code.
class PointerList1791420 : public std::vector<void*>
{
};

extern PointerList1791420 g_pointers3210e40;
