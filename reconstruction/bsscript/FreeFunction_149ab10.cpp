// Source exposure: mixed (the pinned image listing; declarations of the included merged headers and of bsscript/FreeFunction_149e920.h; through the included headers also community declarations and the sibling momusdigital/f3_decomp).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x149ab10 WriteTrace149ab10
// CI hash: 0x149ab10 ?WriteTrace149ab10@@YAXPEBVStack@BSScript@@PEBDW4Severity@ErrorLogger@2@PEADI@Z
// Adapted bodies: through the included headers AutoMemContext::AutoMemContext (bscore/AutoMemContext.h) and the constructor, push_back and the destructor of BSScrapArray (bsscript/BSTHashMap_14b0e40.h), credited there
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 (AutoMemContext, through bscore/AutoMemContext.h; not opened; CC0-1.0)
#include "FreeFunction_149ab10.h"

#include <cstring>

// Writes the severity and the message, then as many lines of the stack as the buffer holds. A message that does not fit
// is cut, and a stack that does not fit ends in a line that says so.
void WriteTrace149ab10(const BSScript::Stack* a_stack, const char* a_message, BSScript::ErrorLogger::Severity a_severity,
    char* a_buffer, std::uint32_t a_size)
{
    static const std::size_t truncatedLength = std::strlen(g_truncatedStack20d64d0);
    static const std::size_t formatLength = std::strlen(g_traceFormat20d64d8);
    if (a_buffer) {
        const AutoMemContext context(kScriptGeneralContext);
        BSFixedString        severity;
        Function149a8a0(static_cast<std::uint32_t>(a_severity), severity);
        const std::size_t severityLength = std::strlen(severity.value);
        const std::size_t needed = formatLength + truncatedLength + severityLength;
        const std::size_t size = a_size;  // compared with lengths, which have this type
        if (size >= needed) {
            const std::size_t room = size - needed;
            if (std::strlen(a_message) >= room) {
                char              message[kTraceMessageRoom149ab10];
                const std::size_t length = room < kTraceMessageRoom149ab10 - 1 ? room : kTraceMessageRoom149ab10 - 1;
                strncpy_s(message, length + 1, a_message, length);
                // The same step as in the accepted 0x149b120 (unmapped/support/FreeFunction_149b120.cpp), which writes the other script errors.
                message[length] = 0;
                FormatString(a_buffer, a_size, g_traceFormat1b23eb0, severity.value, message);
            } else {
                FormatString(a_buffer, a_size, g_traceFormat1b23eb0, severity.value, a_message);
            }

            BSScrapArray<BSFixedString> lines;
            if (!a_stack) {
                lines.push_back(g_noStack33d3818);
            } else {
                a_stack->GetStackTrace(lines);
            }

            std::size_t       length = std::strlen(a_buffer);
            const std::size_t limit = size - truncatedLength;
            bool              truncated = length >= limit;
            for (std::uint32_t i = 0; i < lines.size() && !truncated; ++i) {
                length += 2;
                truncated = length >= limit;
                if (!truncated) {
                    strcat_s(a_buffer, a_size, g_lineBreak1b23ec0);
                    const char* line = lines.data()[i].value;
                    length += std::strlen(line);
                    truncated = length >= limit;
                    if (!truncated) {
                        strcat_s(a_buffer, a_size, line);
                    }
                }
            }
            if (truncated) {
                if (std::strlen(a_buffer) < limit) {
                    strcat_s(a_buffer, a_size, g_truncatedStack20d64d0);
                }
            }
        } else if (a_size != 0) {
            a_buffer[0] = 0;
        }
    }
}
