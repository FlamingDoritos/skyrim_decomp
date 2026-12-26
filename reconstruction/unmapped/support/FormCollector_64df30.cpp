// Source exposure: mixed (this project's unit for 0x64e550; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x64df30 FormCollector_64df30::AddForm
#include "FormCollector_64df30.h"

// Keeps a form until the collector runs, or deletes it at once where this thread may not use the collector.
void FormCollector_64df30::AddForm(Form_64df30* a_form)
{
    AutoMemContext context(0x59);
    if (a_form) {
        if (g_canRunGC_tls_0x678 && !(g_main3223e18 && g_main3223e18->IsResetting())) {
            FormCollection_64df30* const current = collection;
            current->lock.Lock();
            collection->forms.Add<Form_64df30*>(a_form);
            collection->lock.Unlock();
        } else {
            Forget1b6ea0(g_forms219ded8, a_form);
            delete a_form;
        }
    }
}
