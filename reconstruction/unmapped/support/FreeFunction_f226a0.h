// Source exposure: mixed (this project's unit for 0xf22820; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Functionf23900, Subf22820, a_sub, Functionf226a0, a_dt, Objf22820, a_a, a_b, Paramf22820, a_pA, a_pB, Functionf22760, subA, sub40, subB, ptr60, Functionf23910, Functionf23fd0, val1C, valB, val18, valA, ptrB, ptr10, ptrA, Functionf24010: GUESS(low)
#pragma once

#include "FreeFunction_f22820.h"

void Functionf23900(Subf22820* a_sub);  // callee at 0xf23900; guess: sets up what ptr60 refers to

// Compare two objects after setting up what is missing; the merged Functionf22820 falls back to another function instead.
bool Functionf226a0(float a_dt, Objf22820* a_a, Objf22820* a_b, const Paramf22820* a_pA, const Paramf22820* a_pB);
bool Functionf22760(float a_dt, Objf22820* a_a, Objf22820* a_b, const Paramf22820* a_pA, const Paramf22820* a_pB);
