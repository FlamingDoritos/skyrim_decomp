// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community declarations through BSFixedString.h; names of the Address Library database; the Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xa67280 SkyrimSpeechRecognition::Function_a67280
// CI hash: 0xa67280 ?Function_a67280@SkyrimSpeechRecognition@@QEAAXAEBUSpeechRecognitionResult@@@Z
// Adapted bodies: none.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401620f0.cpp:465 resembles PlayerCharacter::GetSingleton (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
#include "SkyrimSpeechRecognition_a67280.h"

namespace
{
    constexpr std::uint32_t kRequiredControls = 0x908;
    constexpr std::int8_t   kNoHotkey = -1;
    constexpr char          kSeparator = '|';
    constexpr std::size_t   kNameSize = 64;
}

// Equips or uses the hotkey that a recognised phrase names and reports whether it worked.
void SkyrimSpeechRecognition::Function_a67280(const SpeechRecognitionResult& a_result)
{
    if (a_result.userEvent.value && a_result.userEvent.value[0]) {
        static const BSFixedString useDefault(g_useDefaultHotkey19b2f78);
        static const BSFixedString useLeft(g_useLeftHotkey19b2f90);
        static const BSFixedString useRight(g_useRightHotkey19b2fa0);
        static const BSFixedString useDual(g_useDualHotkey19b2fb8);

        const std::int8_t index = Function92cef0(a_result.userEvent);
        bool success = false;
        if (!g_menuControls31dfd78->beastForm && (g_controlMap31a5690->enabledControls & kRequiredControls) == kRequiredControls) {
            if (index != kNoHotkey) {
                if (a_result.hotkeyCommand.value == useDefault.value) {
                    success = Function92d0d0(index, nullptr);
                } else if (a_result.hotkeyCommand.value == useLeft.value) {
                    success = Function92d0d0(index, BGSDefaultObjectManager::GetLeftHandEquip());
                } else if (a_result.hotkeyCommand.value == useRight.value) {
                    success = Function92d0d0(index, BGSDefaultObjectManager::GetRightHandEquip());
                } else if (a_result.hotkeyCommand.value == useDual.value) {
                    ActorEquipManager::GetSingleton()->unk01 = false;
                    ActorEquipManager::GetSingleton()->Function6dce50(PlayerCharacter::GetSingleton(), BGSDefaultObjectManager::GetRightHandEquip(), false);
                    ActorEquipManager::GetSingleton()->Function6dce50(PlayerCharacter::GetSingleton(), BGSDefaultObjectManager::GetLeftHandEquip(), false);
                    ActorEquipManager::GetSingleton()->unk01 = true;
                    const bool right = Function92d0d0(index, BGSDefaultObjectManager::GetRightHandEquip());
                    const bool left = Function92d0d0(index, BGSDefaultObjectManager::GetLeftHandEquip());
                    success = right || left;
                }
            } else {
                char buffer[kNameSize] = {};
                strcpy_s(buffer, kNameSize, a_result.userEvent.value);
                char* const separator = std::strchr(buffer, kSeparator);
                *separator = 0;
                const BSFixedString first(buffer);
                const BSFixedString second(separator + 1);
                ActorEquipManager::GetSingleton()->Function6dce50(PlayerCharacter::GetSingleton(), BGSDefaultObjectManager::GetRightHandEquip(), false);
                ActorEquipManager::GetSingleton()->Function6dce50(PlayerCharacter::GetSingleton(), BGSDefaultObjectManager::GetLeftHandEquip(), false);
                success = Function92d0d0(Function92cef0(second), BGSDefaultObjectManager::GetRightHandEquip()) &&
                          Function92d0d0(Function92cef0(first), BGSDefaultObjectManager::GetLeftHandEquip());
            }
        }
        SendUIMessage::SendKinectState(a_result.heard, success);
    }
}
