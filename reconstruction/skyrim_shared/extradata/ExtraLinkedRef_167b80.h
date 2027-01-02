// Source exposure: mixed (the pinned image listing; community declarations; 2013 map names; the included headers, labelled there).
// Code origin: original, from the pinned image listing; the class as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraLinkedRef, LinkedRef, keyword, refr, linkedRefs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Why the record is declared again: the merged ExtraLinkedRef.h has only its type function, refs/TESObjectREFR_2ddfa0.h has it without members and ExtraLinkedRef_17cf80.h with an array of untyped pointers; ExtraDataList_167450.h, ExtraDataList_167860.h and ExtraDataList_1678f0.h have the links in small arrays of their own that have no begin and end for a walk
// kLinkedRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as a constant of this record, because the enum of BSExtraData_17e840.h has only two of the types
// ForEachLinkedRef, Function167b80, Visitor, a_visitor, a_link, a_list, a_owner, a_child, extra, link, ref: GUESS(low)
// RemoveLinkedRefChild: SYMBOLS(tesv-2013-map); as in the merged ExtraDataList_167450.h, where it is a member; a free function here, because the ExtraDataList of BSExtraData_17e840.h does not declare it
// BSTSmallArray: from bscore/BSTArray_ce0980.h; BSExtraData, ExtraDataList, GetByType: from BSExtraData_17e840.h; TESObjectREFR, ObjectRefHandle: from skyrim_shared/refs/TESObjectREFR_2f60c0.h; labelled there
#pragma once

#include <cstdint>

#include "bscore/BSTArray_ce0980.h"
#include "skyrim_shared/extradata/BSExtraData_17e840.h"
#include "skyrim_shared/refs/HandleManager18ff80_18ff80.h"

// The references that a reference is linked to, each under a keyword.
class ExtraLinkedRef : public BSExtraData
{
public:
    static constexpr ExtraDataType kLinkedRef = static_cast<ExtraDataType>(0x50);

    struct LinkedRef
    {
        BGSKeyword*    keyword;  // 00
        TESObjectREFR* refr;     // 08
    };

    ExtraDataType GetType() const override;  // 01

    BSTSmallArray<LinkedRef, 1> linkedRefs;  // 10
};
static_assert(sizeof(ExtraLinkedRef) == 0x30, "ExtraLinkedRef size");

// Shows every link of a list of extra data to the visitor; a list without links has none to show.
template <class Visitor>
inline void ForEachLinkedRef(const ExtraDataList& a_list, Visitor a_visitor)
{
    const ExtraLinkedRef* const extra = static_cast<const ExtraLinkedRef*>(a_list.GetByType(ExtraLinkedRef::kLinkedRef));
    if (extra) {
        for (const ExtraLinkedRef::LinkedRef& link : extra->linkedRefs) {
            a_visitor(link);
        }
    }
}

// Takes a child out of the linked children of a list, under every keyword.
void RemoveLinkedRefChild(ExtraDataList* a_list, const ObjectRefHandle& a_child);  // callee at 0x167f30

// Tells every reference that the owner is linked to that the owner is no longer its child.
void Function167b80(ExtraDataList* a_list, TESObjectREFR* a_owner);  // compared: 0x167b80
