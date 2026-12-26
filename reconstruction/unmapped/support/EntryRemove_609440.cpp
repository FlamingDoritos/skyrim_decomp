// Source exposure: mixed (this project's unit for 0x60a060; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x609440 FindEntry
#include "EntryRemove_609440.h"

// Finds the first entry with the name; false when there is none. The image also has it as a function of its own, at 0x60a060; the second loop reads the names
// of the first list there too.
static inline bool FindEntry(Table60a060* a_table, const char* a_name, Entry60a060*& a_entry)
{
    unsigned i;
    for (i = 0; i < a_table->count; ++i) {
        if (!compare60a060(a_table->primary[i]->name, a_name)) {
            a_entry = a_table->primary[i];
            return true;
        }
    }
    for (i = 0; i < a_table->secondaryCount; ++i) {
        if (!compare60a060(a_table->primary[i]->name, a_name)) {
            a_entry = a_table->secondary[i];
            return true;
        }
    }
    return false;
}

// Removes the entry with a name; returns zero when it did.
int RemoveEntry_609440(Table60a060* a_table, const char* a_name)
{
    Entry60a060* entry;
    if (!FindEntry(a_table, a_name, entry) || !entry) {
        return kNotRemoved;
    }
    if (CheckEntry_60a720(a_table, entry) != 0) {
        return kNotRemoved;
    }
    g_nameRegistry21a36f8->Forget(a_name);
    DeleteEntry_60a120(a_table, entry);
    return 0;
}
