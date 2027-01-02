// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; merged units of this project; the Fallout 3 sibling decompilation through bscore/AutoMemContext.h).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ForEach and the functor it runs, from the first sibling file below (momusdigital/f4_decomp@ac7151ed, CC0-1.0); BSTScatterTable iterator, begin and end and BSTSmartPointer::get and operator bool through bsscript/BSTHashMap_14b0e40.h (CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); AutoMemContext through bscore/AutoMemContext.h (momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// ForEach: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the body that Function14c43f0 and WriteEntry follow
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); through bscore/AutoMemContext.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142740000_8_f4.cpp:1060
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019
// BSTScatterTable, BSTSmartPointer, AutoMemContext, FormatString, kScriptGeneralContext, WriteStacksFunctor, BSContainer, ForEachResult, Stack, BSStorage, Function14c43f0: from the included headers, labelled there
// WriteNoneStack149f530: GUESS(low); the name of the merged unmapped/support/FreeFunction_149f530.h
// WriteEntry, WriteStack149f110, a_stackID, a_stack, a_storage, a_context, a_vm, a_handler, a_table, a_functor, kText_1b2a020, kText_1b2a048, kText_1b2a070: GUESS(low)
#pragma once

#include "VirtualMachine_14c1160.h"

extern const char kText_1b2a020[];  // text at 0x1b2a020, a format with the stack number
extern const char kText_1b2a048[];  // text at 0x1b2a048
extern const char kText_1b2a070[];  // text at 0x1b2a070

// Writes one running stack to a storage.
bool WriteStack149f110(const BSScript::Stack& a_stack, BSStorage& a_storage,
    const BSScript::IVMSaveLoadInterface& a_context, BSScript::IVirtualMachine& a_vm,
    BSScript::IStackCallbackSaveInterface& a_handler);  // callee at 0x149f110, declared only

// Writes the record of an empty stack to a storage. The unit of the callee declares partial views of these types.
bool WriteNoneStack149f530(BSStorage& a_storage, const BSScript::IVMSaveLoadInterface& a_context,
    BSScript::IStackCallbackSaveInterface& a_handler);  // callee at 0x149f530, declared only
