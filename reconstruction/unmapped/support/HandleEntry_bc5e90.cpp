// Source exposure: mixed (this project's unit for 0xbeaf00; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
// 0xbc5e90 BSTArray<HandleEntry_bc5e90,BSTArrayHeapAllocator>::~BSTArray<HandleEntry_bc5e90,BSTArrayHeapAllocator>
// CI hash: 0xbc5e90 ??1?$BSTArray@UHandleEntry_bc5e90@@VBSTArrayHeapAllocator@@@@QEAA@XZ
#include "HandleEntry_bc5e90.h"

// Releases the handles and gives the storage back.
template class BSTArray<HandleEntry_bc5e90>;
