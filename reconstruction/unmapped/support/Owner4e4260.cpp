// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x4e4260 Owner4e4260::Write<std::int16_t>
// CI hash: 0x4e4260 ??$Write@F@Owner4e4260@@QEAA_NF@Z
// 0x4e42d0 Owner4e4260::Write<std::uint16_t>
// CI hash: 0x4e42d0 ??$Write@G@Owner4e4260@@QEAA_NG@Z
// 0x4e4340 Owner4e4260::Write<std::int32_t>
// CI hash: 0x4e4340 ??$Write@H@Owner4e4260@@QEAA_NH@Z
// 0x4e43a0 Owner4e4260::Write<std::uint32_t>
// CI hash: 0x4e43a0 ??$Write@I@Owner4e4260@@QEAA_NI@Z
// 0x4e4400 Owner4e4260::Write<std::int64_t>
// CI hash: 0x4e4400 ??$Write@_J@Owner4e4260@@QEAA_N_J@Z
// 0x4e4470 Owner4e4260::Write<std::uint64_t>
// CI hash: 0x4e4470 ??$Write@_K@Owner4e4260@@QEAA_N_K@Z
// 0x4e44e0 Owner4e4260::Write<float>
// CI hash: 0x4e44e0 ??$Write@M@Owner4e4260@@QEAA_NM@Z
// 0x4e4550 Owner4e4260::Write<Value4e4550>
// CI hash: 0x4e4550 ??$Write@UValue4e4550@@@Owner4e4260@@QEAA_NUValue4e4550@@@Z
#include "Owner4e4260.h"

// guess: which type each of them takes; only the length is known, and that one takes a float.
template bool Owner4e4260::Write<std::int16_t>(std::int16_t);

template bool Owner4e4260::Write<std::uint16_t>(std::uint16_t);

template bool Owner4e4260::Write<std::int32_t>(std::int32_t);

template bool Owner4e4260::Write<std::uint32_t>(std::uint32_t);

template bool Owner4e4260::Write<std::int64_t>(std::int64_t);

template bool Owner4e4260::Write<std::uint64_t>(std::uint64_t);

template bool Owner4e4260::Write<float>(float);

template bool Owner4e4260::Write<Value4e4550>(Value4e4550);
