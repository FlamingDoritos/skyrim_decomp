// Source exposure: mixed (the pinned image listing; the included headers, labelled there).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa29730 BGSListForm::CollectBoundObjects
// CI hash: 0xa29730 ?CollectBoundObjects@BGSListForm@@QEAAXAEBUBoundObjectCollector_a29730@1@@Z
// Adapted bodies: none in this file; BSTArray comes through bscore/BSTArray_ce0a20.h, credited there.
#include "BGSListForm_a29730.h"

void BGSListForm::CollectBoundObjects(const BoundObjectCollector_a29730& a_collector)
{
    for (FormArray::Iterator place = forms.Begin(); place != forms.End(); ++place) {
        a_collector(place);
    }
}
