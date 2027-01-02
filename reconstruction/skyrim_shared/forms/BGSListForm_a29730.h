// Source exposure: mixed (the pinned image listing; community declarations; the included headers, labelled there).
// Code origin: original, from the pinned image listing; the class as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSListForm, forms: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view on the array of bscore/BSTArray_ce0a20.h, because the walk needs an iterator and the collector an array on the scrap heap. The merged BGSListForm_320480.h and BGSListForm_320650.h have arrays without iterators; BGSListForm_3202f0.h and bsscript/Script_336600.h (through bsscript/SkyrimVM_9d9fa0.h) have iterators, but no scrap heap storage; skyrim/interface/ItemList_930c80.h has both, beside item and container classes of the menus
// FormArray, FoundForms_a29730, BoundObjectCollector_a29730, found, form, BGSListForm::CollectBoundObjects, a_place, place, a_collector: GUESS(low)
// BSTArray, BSTArrayHeapAllocator, BSScrapArrayAllocator, AddUnchecked, Iterator: from bscore/BSTArray_ce0a20.h; TESForm, IsBoundObject: from skyrim_shared/forms/TESForm.h; labelled there
#pragma once

#include <cstddef>

#include "bscore/BSTArray_ce0a20.h"
#include "skyrim_shared/forms/TESForm.h"

// A list of forms.
class BGSListForm : public TESForm
{
public:
    using FormArray = BSTArray<TESForm*, BSTArrayHeapAllocator>;
    struct BoundObjectCollector_a29730;

    // Hands every form of the list to the collector.
    void CollectBoundObjects(const BoundObjectCollector_a29730& a_collector);  // compared: 0xa29730

    FormArray forms;  // 20
};
static_assert(offsetof(BGSListForm, forms) == 0x20, "BGSListForm::forms offset");

using FoundForms_a29730 = BSTArray<TESForm*, BSScrapArrayAllocator>;

// Keeps the forms that can be placed in the world or carried.
struct BGSListForm::BoundObjectCollector_a29730
{
    void operator()(BGSListForm::FormArray::Iterator a_place) const
    {
        TESForm* const form = *a_place;
        if (form && form->IsBoundObject()) {
            found->AddUnchecked(form);
        }
    }

    FoundForms_a29730* found;  // 00
};
