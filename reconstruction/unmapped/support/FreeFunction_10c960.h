// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x110100 (unmapped/support/FreeFunction_110100): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Function10c960, Buffer10c960, unk00, end08, a_buf, a_src: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <string>

struct Buffer10c960
{
    std::uint8_t unk00[0x08];  // 00
    std::string* end08;        // 08
};

static_assert(offsetof(Buffer10c960, end08) == 0x08, "end08 offset");

void Function10c960(Buffer10c960* a_buf, std::string* a_src);
