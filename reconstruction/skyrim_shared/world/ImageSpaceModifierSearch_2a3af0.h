// Source exposure: mixed (the pinned image listing; the included headers, labelled there).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ImageSpaceModifierSearch, Array, ItemAt, Find, Predicate, a_modifiers, a_place, a_matches, found, place, modifier: GUESS(low)
// Adapted bodies: ImageSpaceModifierSearch::Find has the walk of VisitImageSpaceModifiers in TESImageSpaceModifier_2a3f20.h (this project), with the result returned; the merged walk leaves it in a visitor object that the caller has to read
#pragma once

#include "TESImageSpaceModifier_2a3f20.h"

// Looks for one modifier among all that are loaded.
struct ImageSpaceModifierSearch
{
    using Array = BSTArray<TESForm*, BSTArrayHeapAllocator>;

    // The modifier at a place of the array; the array holds modifiers only.
    static TESImageSpaceModifier* ItemAt(Array::Iterator a_place)
    {
        return static_cast<TESImageSpaceModifier*>(*a_place);
    }

    // The first modifier that a_matches accepts, or null. A match sends the walk to the end.
    template <class Predicate>
    static TESImageSpaceModifier* Find(Array& a_modifiers, Predicate a_matches)
    {
        TESImageSpaceModifier* found = nullptr;
        for (Array::Iterator place = a_modifiers.Begin(); place != a_modifiers.End();) {
            TESImageSpaceModifier* const modifier = ItemAt(place);
            if (a_matches(modifier)) {
                found = modifier;
                place = a_modifiers.End();
            } else {
                ++place;
            }
        }
        return found;
    }
};
