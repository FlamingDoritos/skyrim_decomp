// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x110100 (unmapped/support/FreeFunction_110100): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x10c960 Function10c960
#include "FreeFunction_10c960.h"
#include <new>
#include <utility>

// Move-constructs a std::string into *a_buf->end08 and advances end08.
void Function10c960(Buffer10c960* a_buf, std::string* a_src)
{
    ::new (static_cast<void*>(a_buf->end08)) std::string(std::move(*a_src));
    ++a_buf->end08;
}
