// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community declarations through BSFixedString.h; names of the Address Library database; the Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401620f0.cpp:465 resembles PlayerCharacter::GetSingleton (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// SkyrimSpeechRecognition: EXE_RTTI
// ControlMap, enabledControls, MenuControls, beastForm, ActorEquipManager, ActorEquipManager::GetSingleton, PlayerCharacter, PlayerCharacter::GetSingleton, BGSEquipSlot, BGSDefaultObjectManager, SendUIMessage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDefaultObjectManager::GetLeftHandEquip, BGSDefaultObjectManager::GetRightHandEquip: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// SkyrimSpeechRecognition::Function_a67280, SpeechRecognitionResult, heard, userEvent, hotkeyCommand, pronunciation, type, confidence, ruleConfidence, unk2C: GUESS(low)
// unk000, unk00, unk01, Function6dce50, SendKinectState, Function92cef0, Function92d0d0, strcpy_s: GUESS(low)
// g_controlMap31a5690, g_menuControls31dfd78, g_actorEquipManager31a42f8, g_player3230778, g_useDefaultHotkey19b2f78, g_useLeftHotkey19b2f90, g_useRightHotkey19b2fa0, g_useDualHotkey19b2fb8: GUESS(low)
// a_userEvent, a_index, a_slot, a_actor, a_flag, a_name, a_result: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../bscore/BSFixedString.h"

// One recognised phrase.
struct SpeechRecognitionResult
{
    BSFixedString heard;           // 00
    BSFixedString userEvent;       // 08
    BSFixedString hotkeyCommand;   // 10
    const char*   pronunciation;   // 18
    std::uint32_t type;            // 20
    float         confidence;      // 24
    float         ruleConfidence;  // 28
    std::uint32_t unk2C;           // 2C
};
static_assert(sizeof(SpeechRecognitionResult) == 0x30, "SpeechRecognitionResult size");

class BGSEquipSlot;

class PlayerCharacter;
extern PlayerCharacter* g_player3230778;  // data at 0x3230778

class BGSDefaultObjectManager
{
public:
    static BGSEquipSlot* GetLeftHandEquip();   // callee at 0x38fa30
    static BGSEquipSlot* GetRightHandEquip();  // callee at 0x38fa40
};

// The control bindings; only the word of enabled controls is read.
class ControlMap
{
public:
    std::uint8_t  unk000[0x120];    // 000
    std::uint32_t enabledControls;  // 120
};
static_assert(offsetof(ControlMap, enabledControls) == 0x120, "ControlMap::enabledControls offset");

// The menu controls; only the beast form flag is read.
class MenuControls
{
public:
    std::uint8_t unk00[0x81];  // 00
    bool         beastForm;    // 81
};
static_assert(offsetof(MenuControls, beastForm) == 0x81, "MenuControls::beastForm offset");

class ActorEquipManager;
extern ActorEquipManager* g_actorEquipManager31a42f8;  // data at 0x31a42f8

class ActorEquipManager
{
public:
    static ActorEquipManager* GetSingleton() { return g_actorEquipManager31a42f8; }

    void Function6dce50(PlayerCharacter* a_actor, BGSEquipSlot* a_slot, bool a_flag);  // callee at 0x6dce50

    std::uint8_t unk00;  // 00
    bool         unk01;  // 01
};

// The player, only passed on here.
class PlayerCharacter
{
public:
    static PlayerCharacter* GetSingleton() { return g_player3230778; }
};

class SendUIMessage
{
public:
    static void SendKinectState(const BSFixedString& a_name, bool a_result);  // callee at 0x98e7b0
};

std::int8_t Function92cef0(const BSFixedString& a_userEvent);                // callee at 0x92cef0
bool        Function92d0d0(std::int8_t a_index, BGSEquipSlot* a_slot);       // external: 0x92d0d0

extern "C" __declspec(dllimport) int __cdecl strcpy_s(char* a_buffer, std::size_t a_size, const char* a_text);

extern ControlMap*        g_controlMap31a5690;         // data at 0x31a5690
extern MenuControls*      g_menuControls31dfd78;       // data at 0x31dfd78

extern const char g_useDefaultHotkey19b2f78[];
extern const char g_useLeftHotkey19b2f90[];
extern const char g_useRightHotkey19b2fa0[];
extern const char g_useDualHotkey19b2fb8[];

// Turns recognised speech into changes of what the player has equipped.
class SkyrimSpeechRecognition
{
public:
    // Applies a recognised phrase that names a hotkey command.
    void Function_a67280(const SpeechRecognitionResult& a_result);  // compared: 0xa67280
};
