// Source exposure: mixed (this project's unit for 0x60a060; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// NameRegistry_609440: GUESS(low) STANDIN
// g_nameRegistry21a36f8, Forget, a_name, CheckEntry_60a720, a_table, a_entry, DeleteEntry_60a120, kNotRemoved, RemoveEntry_609440, FindEntry, i, entry: GUESS(low)
// Table60a060, Entry60a060, compare60a060, count, primary, secondary, secondaryCount, name: from the included headers, labelled there
#pragma once

#include "FreeFunction_60a060.h"

class NameRegistry_609440;
extern NameRegistry_609440* g_nameRegistry21a36f8;

class NameRegistry_609440
{
public:
    void Forget(const char* a_name);  // callee at 0xa68370
};

int  CheckEntry_60a720(Table60a060* a_table, Entry60a060* a_entry);   // callee at 0x60a720; zero when the entry can go
void DeleteEntry_60a120(Table60a060* a_table, Entry60a060* a_entry);  // callee at 0x60a120

// guess: what the caller gets when there is nothing to remove.
constexpr int kNotRemoved = 7;

int RemoveEntry_609440(Table60a060* a_table, const char* a_name);  // compared: 0x609440
