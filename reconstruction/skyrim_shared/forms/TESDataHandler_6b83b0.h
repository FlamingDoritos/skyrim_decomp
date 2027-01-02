// Source exposure: mixed (the pinned image listing; community declarations; locations in the FO4 sibling, reported by the origin check and not opened while drafting; the included headers, labelled there).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESDataHandler, formArrays: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view; the merged TESFaction_671fa0.h, Actor_681de0.h and Actor_683c70.h have the class without members; bsscript/Script_3463b0.h, bsmain/Main_65ca50.h and FreeFunction_25bb30.h have it with the same arrays, but each on an array class that clashes with the one of Actor_676930.h
// TESDataHandler::FindUniqueActorInFaction: GUESS(low); as in the merged TESFaction_671fa0.h; the merged Actor_681de0.h and Actor_683c70.h call it SearchForms6b83b0
// FactionMemberSearch6b83b0, npc, actor, faction: GUESS(low) STANDIN; as FactionMemberSearch681de0 of the merged skyrim/ai/Actor_681de0.h, whose header declares Actor, TESNPC and TESDataHandler a second time
// FactionMemberSearch6b83b0::Visit, unk00, a_type, a_search, a_place, kFormTypeCount: GUESS(low)
// FormArray6b83b0, FormArray6b83b0::Iterator, Begin, End, item, a_item, a_other: GUESS(low) STANDIN; the array of Actor_676930.h has no iterator, and bscore/BSTArray_ce0a20.h declares an array of the same name with another parameter list
// Actor, TESNPC, TESFaction, TESActorBaseData, BSTArray, TESForm, FormType: from skyrim_shared/actors/Actor_676930.h and skyrim_shared/forms/TESForm.h, labelled there
// Adapted bodies: FormArray6b83b0::Iterator, all members, FormArray6b83b0::Begin and FormArray6b83b0::End, after BSTArrayIterator and BSTArray of bscore/BSTArray_ce0a20.h (this project, MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403bdd10.cpp:110 resembles Iterator::operator* (found by the origin check after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140604520.cpp:43 resembles Iterator::operator++ (found by the origin check after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/actors/Actor_676930.h"

// A list of forms with the walk that the image uses for its arrays.
class FormArray6b83b0 : public BSTArray<TESForm*>
{
public:
    // A place in the list. The image passes it by address, so it has a copy constructor or a destructor; which of them is not known.
    class Iterator
    {
    public:
        explicit Iterator(TESForm** a_item) : item(a_item) {}
        Iterator(const Iterator& a_other) : item(a_other.item) {}
        ~Iterator() {}

        TESForm* operator*() const { return *item; }

        Iterator& operator++()
        {
            ++item;
            return *this;
        }

        bool operator!=(const Iterator& a_other) const { return item != a_other.item; }

        TESForm** item;  // 00
    };

    // Both ends are null in an empty list.
    Iterator Begin() { return Iterator(_size == 0 ? nullptr : _data); }
    Iterator End() { return Iterator(_size == 0 ? nullptr : _data + _size); }
};
static_assert(sizeof(FormArray6b83b0) == 0x18, "FormArray6b83b0 size");

// Looks for a unique base object whose actor belongs to a faction.
struct FactionMemberSearch6b83b0
{
    // Looks at the form at a place. False once the search is over, which is when the actor made from a unique base belongs to the faction; the base itself may not.
    bool Visit(FormArray6b83b0::Iterator a_place);

    TESNPC*     npc;      // 00; without an actor in the end, the first unique member that was seen
    Actor*      actor;    // 08
    TESFaction* faction;  // 10
};
static_assert(sizeof(FactionMemberSearch6b83b0) == 0x18, "FactionMemberSearch6b83b0 size");

class TESDataHandler
{
public:
    static constexpr std::uint32_t kFormTypeCount = 0x8A;

    // Shows the forms of a type to the search until it is over.
    void FindUniqueActorInFaction(std::uint8_t a_type, FactionMemberSearch6b83b0& a_search);  // compared: 0x6b83b0

    std::uint8_t    unk00[0x10];                 // 00
    FormArray6b83b0 formArrays[kFormTypeCount];  // 10
};
static_assert(offsetof(TESDataHandler, formArrays) == 0x10, "TESDataHandler::formArrays offset");
