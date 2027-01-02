// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the sort step and the partition step it calls are the compiler's standard templates; element type and order from the merged FreeFunction_138f780.h (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// _Sort_unchecked, _Partition_by_median_guess_unchecked: OBSERVED; MSVC standard library templates
// Entry138f780, Order138f780: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <algorithm>
#include <cstddef>

#include "FreeFunction_138f780.h"

namespace std {

extern template void _Sort_unchecked(Entry138f780*, Entry138f780*, std::ptrdiff_t, Order138f780);

}  // namespace std
