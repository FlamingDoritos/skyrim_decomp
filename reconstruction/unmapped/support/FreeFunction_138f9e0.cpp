// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the sort step and the partition step it calls are the compiler's standard templates; element type and order from the merged FreeFunction_138f780.h (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x138f9e0 std::_Sort_unchecked
// CI hash: 0x138f9e0 ??$_Sort_unchecked@PEAUEntry138f780@@UOrder138f780@@@std@@YAXPEAUEntry138f780@@0_JUOrder138f780@@@Z
// 0x138eea0 std::_Partition_by_median_guess_unchecked<>
// CI hash: 0x138eea0 ??$_Partition_by_median_guess_unchecked@PEAUEntry138f780@@UOrder138f780@@@std@@YA?AU?$pair@PEAUEntry138f780@@PEAU1@@0@PEAUEntry138f780@@0UOrder138f780@@@Z
// Adapted bodies: none.
#include "FreeFunction_138f9e0.h"

// Sorts the entries from a_first up to a_last in the order of Order138f780: quicksort, then heap sort past the depth limit, insertion sort for short ranges.
// The partition step is the standard library's own and comes with this instantiation.
template void std::_Sort_unchecked<Entry138f780*, Order138f780>(Entry138f780*, Entry138f780*, std::ptrdiff_t, Order138f780);
