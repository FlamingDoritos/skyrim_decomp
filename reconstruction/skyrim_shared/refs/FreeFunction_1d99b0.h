// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included headers, labelled there; a sibling source is cited for a resemblance only).
// Code origin: drafted from the pinned image listing; the refresh of the collision follows the merged unit named in the source file.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSOpenCloseForm, HandleOpen, HandleClose, Unk_03, a_target, a_activator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScriptEventSourceHolder, SendOpenCloseEvent, GetScriptEventSourceHolder: CRASHLOGGER_PDB(59818@2026.10.24)
// a_ref, a_activeRef, a_isOpened: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiControllerSequence, name: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EmptyHandle, Function1d99b0, GetOpenCloseForm, g_invalidHandle219e55c, a_sequence, a_object: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14020fc00.cpp:550 resembles EmptyHandle (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
#pragma once

#include "TESObjectREFR_1d9d90.h"

// Partial view of a sequence: the merged headers of the sequence declare a counted pointer of their own, which clashes with the one of the
// included reference header.
class NiControllerSequence : public NiObject
{
public:
    BSFixedString name;  // 10
};

// An object that can be opened and closed.
class BGSOpenCloseForm
{
public:
    virtual ~BGSOpenCloseForm();                                                   // 00
    virtual void HandleOpen(TESObjectREFR* a_target, TESObjectREFR* a_activator);   // 01
    virtual void HandleClose(TESObjectREFR* a_target, TESObjectREFR* a_activator);  // 02
    virtual bool Unk_03();                                                          // 03
};

class ScriptEventSourceHolder
{
public:
    void SendOpenCloseEvent(const NiPointer<TESObjectREFR>& a_ref, const NiPointer<TESObjectREFR>& a_activeRef, bool a_isOpened);  // callee at 0x1da980
};

ScriptEventSourceHolder* GetScriptEventSourceHolder();  // callee at 0x1da8f0
BGSOpenCloseForm*        GetOpenCloseForm(TESBoundObject* a_object);  // callee at 0x1d93c0

extern const std::uint32_t g_invalidHandle219e55c;  // data at 0x219e55c

void Function1d99b0(TESObjectREFR* a_ref, NiControllerSequence* a_sequence);  // compared: 0x1d99b0
