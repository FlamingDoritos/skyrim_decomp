// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PointerList173bd40: GUESS(low) STANDIN
// g_pointers369adc8: GUESS(low)
#pragma once

#include <vector>

// A list of pointers. guess: a class of its own; a plain std::vector<void*> gives the same code.
class PointerList173bd40 : public std::vector<void*>
{
};

extern PointerList173bd40 g_pointers369adc8;
