// Source exposure: mixed (this project's unit for 0x64e550; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Form_64df30, Main_64df30, Forms_64df30, FormCollection_64df30, FormCollector_64df30: GUESS(low) STANDIN
// IsResetting, flags, unk000, g_main3223e18, g_forms219ded8, Forget1b6ea0, a_forms, a_form, lock, unk08, forms, AddForm, unk00, collection, context, current: GUESS(low)
// CollectionLock_64e070, BSTArray, BSTArrayHeapAllocator, AutoMemContext, g_canRunGC_tls_0x678, Lock, Unlock, Add: from the included headers, labelled there
#pragma once

#include "skyrim_shared/world/GarbageCollector_64e070.h"

#include <cstdint>

class Form_64df30
{
public:
    virtual ~Form_64df30();  // 00
};

// guess: the game's main object. A partial view.
struct Main_64df30
{
    // guess: set while everything is thrown away.
    bool IsResetting() const { return ((flags >> 1) & 1) != 0; }

    std::uint8_t  unk000[0x340];  // 000
    std::uint32_t flags;          // 340
};
extern Main_64df30* g_main3223e18;  // data at 0x3223e18

struct Forms_64df30;
extern Forms_64df30* g_forms219ded8;                          // data at 0x219ded8
void Forget1b6ea0(Forms_64df30* a_forms, Form_64df30* a_form);  // callee at 0x1b6ea0

// The lists of the collector, with the one of the forms. A partial view.
struct FormCollection_64df30
{
    CollectionLock_64e070                          lock;      // 00
    std::uint64_t                                  unk08[3];  // 08
    BSTArray<Form_64df30*, BSTArrayHeapAllocator>  forms;     // 20
};

// The collector of GarbageCollector_64e070 with the function for forms.
class FormCollector_64df30
{
public:
    void AddForm(Form_64df30* a_form);  // compared: 0x64df30

    std::uint64_t          unk00;       // 00
    std::uint64_t          unk08;       // 08
    FormCollection_64df30* collection;  // 10
};
