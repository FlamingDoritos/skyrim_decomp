// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9b0ce0 BSStorage::WriteValue<std::int32_t>
// CI hash: 0x9b0ce0 ??$WriteValue@H@BSStorage@@QEAAHH@Z
// 0x9ebe60 BSStorage::WriteValue<std::uint32_t>
// CI hash: 0x9ebe60 ??$WriteValue@I@BSStorage@@QEAAHI@Z
// 0x1491d90 BSStorage::WriteValue<std::uint64_t>
// CI hash: 0x1491d90 ??$WriteValue@_K@BSStorage@@QEAAH_K@Z
// 0x14c50d0 BSStorage::ReadValue<std::uint32_t>
// CI hash: 0x14c50d0 ??$ReadValue@I@BSStorage@@QEAAHAEAI@Z
// Adapted bodies: none.
#include "BSStorage_9b0ce0.h"

// The functions the image keeps out of line; the bodies are in the templates.
// guess: which of the first two takes signed numbers.
template std::int32_t BSStorage::WriteValue<std::int32_t>(std::int32_t);
template std::int32_t BSStorage::WriteValue<std::uint32_t>(std::uint32_t);
template std::int32_t BSStorage::WriteValue<std::uint64_t>(std::uint64_t);
template std::int32_t BSStorage::ReadValue<std::uint32_t>(std::uint32_t&);
