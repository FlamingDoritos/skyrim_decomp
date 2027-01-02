// Source exposure: mixed (the pinned image listing; declarations of the included merged headers and of bsscript/FreeFunction_149e920.h; through the included headers also community declarations and the sibling momusdigital/f3_decomp).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: through the included headers AutoMemContext::AutoMemContext (bscore/AutoMemContext.h) and the constructor, push_back and the destructor of BSScrapArray (bsscript/BSTHashMap_14b0e40.h), credited there
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 (AutoMemContext, through bscore/AutoMemContext.h; not opened; CC0-1.0)
// WriteTrace149ab10, a_stack, a_message, a_severity, a_buffer, a_size, g_truncatedStack20d64d0, g_traceFormat20d64d8, g_noStack33d3818, g_traceFormat1b23eb0, g_lineBreak1b23ec0, kTraceMessageRoom149ab10: GUESS(low)
// Stack, Stack::policy, Stack::profilePolicy, Stack::pages, Stack::frames, Stack::top, StackFrame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetStackTrace, a_lines, unk04, unk5C: GUESS(low); as in bsscript/FreeFunction_149e920.h
// The name follows ObjectTypeInfo_1492e00.h, which calls the function at 0x149ab10 Stack::WriteTrace; it is a free function here because the stack may be null
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscript/ErrorLogger_149a140.h"
#include "unmapped/support/FreeFunction_149a8a0.h"

// The line that ends a trace that had to be cut, and the start of every trace. The texts are not reproduced.
extern const char* g_truncatedStack20d64d0;
extern const char* g_traceFormat20d64d8;

extern const char g_traceFormat1b23eb0[];  // data at 0x1b23eb0, takes the severity and the message
extern const char g_lineBreak1b23ec0[];    // data at 0x1b23ec0, the text before each line of the stack
extern const BSFixedString g_noStack33d3818;  // data at 0x33d3818, the line for a missing stack

// The room for a message that has to be cut.
constexpr std::size_t kTraceMessageRoom149ab10 = 0x400;

namespace BSScript
{
    class StackFrame;

    // The calls that a script thread is in. Partial view as in bsscript/FreeFunction_149e920.h.
    class Stack : public BSIntrusiveRefCounted
    {
    public:
        // Writes one line for each call, the newest first.
        void GetStackTrace(BSScrapArray<BSFixedString>& a_lines) const;  // callee at 0x149e920, declared only

        std::uint32_t unk04;          // 04
        void*         policy;         // 08
        void*         profilePolicy;  // 10
        std::uint64_t pages[8];       // 18, the memory pages of the calls; not read here
        std::uint32_t frames;         // 58
        std::uint32_t unk5C;          // 5C
        StackFrame*   top;            // 60
    };
}

// Writes the severity, the message and the calls of a stack into a buffer. The stack may be null.
void WriteTrace149ab10(const BSScript::Stack* a_stack, const char* a_message, BSScript::ErrorLogger::Severity a_severity,
    char* a_buffer, std::uint32_t a_size);  // compared: 0x149ab10
