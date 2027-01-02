// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the sibling declarations through the included headers; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; the column reading follows the merged unit FreeFunction_1232a30; the classes are those of the merged unit MovementTweenerArbiter_12306f0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementTweenerArbiter, MovementArbiter: EXE_RTTI STANDIN; via MovementTweenerArbiter_12306f0.h
// LoadGame: CRASHLOGGER_PDB(59818@2026.10.24); the parameter type is a guess
// ReadTransform, ReadColumns, SetColumn, IsOk, Load, ReadUInt32, a_stream, a_transform, a_matrix, a_column, a_point, a_value, count, i, skipped, column: GUESS(low)
// BSPathingStreamRead, NiPoint3, NiMatrix3, NiTransform: from the included headers, labelled there
// Sibling source: fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8 (the declarations of the factory in the included headers; not opened here)
// Adapted bodies: ReadColumns and SetColumn follow ReadMatrix3 and SetCol of the merged unmapped/support/FreeFunction_1232a30.h (CC0-1.0)
#pragma once

#include "skyrim/ai/movement/MovementTweenerArbiter_12306f0.h"

// The function at 0x1232a30 reads the same parts as a saved transform; it is compiled in unmapped/support/FreeFunction_1232a30.cpp with stand-in types of its own.
bool ReadTransform(BSPathingStreamRead& a_stream, NiTransform& a_transform);  // callee at 0x1232a30
