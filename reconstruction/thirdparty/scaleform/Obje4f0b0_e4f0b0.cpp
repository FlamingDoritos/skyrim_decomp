// Source exposure: mixed (pinned image listing and shared headers with community declarations and sibling credits).
// Code origin: original reconstruction with the glyph walk of the neighbouring units adapted.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xe4f0b0 Obje4f0b0::Functione4f0b0
// CI hash: 0xe4f0b0 ?Functione4f0b0@Obje4f0b0@@QEAA_NMMPEAURange_e4f0b0@@@Z
// Adapted bodies: the line lookup and glyph walk follow unmapped/support/Obje4cb30.cpp (MIT), which follows FreeFunction_e4cf30.cpp (CC0-1.0). GString::DataDesc::Release from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GString.cpp:24 (MIT), as in TextFormatd403b0_d403b0.h. Advance and StartIndex of Obje4cb30.h follow GlyphEntry_e4cf30::GetAdvance and Line_e4cf30::GetTextPos of FreeFunction_e4cf30.h (CC0-1.0). The accessors of Line and the constructors of Iterator in LineBuffer_e32b10.h follow momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1423e0000_a_o2.cpp:9 (CC0-1.0).
// Line, Iterator: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the bodies through LineBuffer_e32b10.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1423e0000_a_o2.cpp:9
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b30000_3_f4.cpp:700 resembles DataDesc::Release (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// GString::operator== resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GString.h:125 (found by the origin check; not opened; nothing was adapted from it; MIT)
#include "Obje4f0b0_e4f0b0.h"

// Tells whether a point is on a link and gives the range of text the link covers.
bool Obje4f0b0::Functione4f0b0(float a_x, float a_y, Range_e4f0b0* a_range)
{
    UpdateLayout();
    a_x -= buffer.visibleX - viewX;
    a_y -= buffer.visibleY - viewY;
    const auto pos = buffer.Functione32ce0(static_cast<float>(buffer.Functione332c0()) + a_y);
    bool found = false;
    if (HasLine(pos)) {
        auto* line = static_cast<GlyphLine*>(pos.pLineBuffer->Lines[pos.CurrentPos]);
        const float left = static_cast<float>(line->GetOffsetX());
        if (a_x >= left && a_x <= left + static_cast<float>(line->GetWidth())) {
            a_x -= left;
            a_x += static_cast<float>(buffer.hScrollOffset);
            unsigned advance = 0;
            auto it = line->Begin_e087c0();
            unsigned offset = 0;
            for (; !it.IsFinished(); ++it) {
                const auto& glyph = *it.glyph00;
                const auto flags = glyph.flags06;
                advance += Advance(glyph);
                if (static_cast<float>(advance) > a_x) {
                    found = IsUrl(flags);
                    if (found && a_range) {
                        a_range->start = 0;
                        a_range->length = 0;
                        const std::size_t textPos = line->StartIndex() + offset;
                        std::size_t indexInParagraph = 0;
                        const ParagraphPosition_e4f0b0 place = styledText->FindParagraph(textPos, &indexInParagraph);
                        if (place.IsValid()) {
                            const Paragraph* paragraph = place.array->data[place.index];
                            const TextFormatd403b0 format = paragraph->GetTextFormat(indexInParagraph, indexInParagraph + 1);
                            for (RunIterator_e4f0b0 runs = paragraph->StartScan_e405b0(); !runs.IsFinished(); runs.Functione3bc00()) {
                                const std::size_t start = runs.Current().start + paragraph->startIndex38;
                                if (runs.Current().format->HasUrl() &&
                                    runs.Current().format->secondText == format.secondText) {
                                    if (a_range->length + a_range->start < start) {
                                        if (start > textPos) {
                                            break;
                                        }
                                        a_range->start = start;
                                        a_range->length = runs.Current().length;
                                    } else {
                                        a_range->length += runs.Current().length;
                                    }
                                } else {
                                    if (start > textPos) {
                                        break;
                                    }
                                    a_range->start = 0;
                                    a_range->length = 0;
                                }
                            }
                        }
                    }
                    break;
                }
                offset += glyph.GetLength();
            }
        }
    }
    return found;
}
