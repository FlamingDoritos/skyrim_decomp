// Source exposure: mixed (pinned image listing and shared headers with community declarations and sibling credits).
// Code origin: reconstruction using the project's line, iterator, paragraph and document declarations, with the adaptations listed below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obje4f0b0, Functione4f0b0, a_x, a_y, a_range, IsUrl, a_bits: GUESS(low)
// Range_e4f0b0, ParagraphList_e4f0b0, ParagraphPosition_e4f0b0, IsValid, array, size, start, length: GUESS(low) STANDIN
// Run_e4f0b0, RunIterator_e4f0b0, Current, Functione3bc00: GUESS(low) STANDIN
// current00, runs20, position28, text38, index40, index, format: GUESS(low); the members of the iterator are named as in CharactersIterator_e3aee0.h
// GString, DataDesc, DataDesc::Release, capacity, refCount, data, get_desc, c_str: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GString::operator==, GString::GetLength, GString::kHeapTypeMask, GString::taggedDesc, GStringDH, heap, a_rhs: GUESS(low); as in GString_cff530.h and TextFormatd403b0_d403b0.h
// GFxNamedFont, GFxNamedFont::Release: GUESS(low) STANDIN; as in GFxNamedFont_d5a280.h
// TextFormatd403b0, firstText, secondText, unk00, unk04, unk38, unk40, unk44: GUESS(low) STANDIN; as in TextFormatd403b0_d403b0.h
// TextFormatd403b0::Release, HasUrl, kUrlPresent, presentMask, counted, shared, a_ptr: GUESS(low)
// Obje4cb30, GlyphLine, Advance, UpdateLayout: from unmapped/support/Obje4cb30.h; Paragraph, FormatRunse3aee0, FormatPositione3aee0: from CharactersIterator_e3aee0.h; labelled there
// Adapted bodies: GString::DataDesc::Release from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GString.cpp:24 (MIT), as in TextFormatd403b0_d403b0.h. Advance and StartIndex of Obje4cb30.h follow GlyphEntry_e4cf30::GetAdvance and Line_e4cf30::GetTextPos of FreeFunction_e4cf30.h (CC0-1.0). The accessors of Line and the constructors of Iterator in LineBuffer_e32b10.h follow momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1423e0000_a_o2.cpp:9 (CC0-1.0).
// Line, Iterator: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the bodies through LineBuffer_e32b10.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1423e0000_a_o2.cpp:9
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b30000_3_f4.cpp:700 resembles DataDesc::Release (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// GString::operator== resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GString.h:125 (found by the origin check; not opened; nothing was adapted from it; MIT)
#pragma once
#include <cstring>
#include <intrin.h>
#include "../../bsscaleform/GMemoryHeap.h"
#include "../../unmapped/support/Obje4cb30.h"
#include "CharactersIterator_e3aee0.h"

// A counted string; the two low bits of the pointer say which heap its text comes from.
// Declared again: thirdparty/scaleform/GString_cff530.h and TextFormatd403b0_d403b0.h each include a second definition of GRefCountImplCore.
class GString
{
public:
    static constexpr std::uintptr_t kHeapTypeMask = 3;

    struct DataDesc
    {
        // Drops one reference; the last one frees the text.
        void Release()
        {
            // Strings share their text across threads, so the count changes atomically.
            if (_InterlockedDecrement(&refCount) == 0) {
                g_globalHeap->Free(this);
            }
        }

        std::uint64_t capacity;  // 00
        // volatile: the count of this text is changed atomically, as in thirdparty/scaleform/TextFormatd403b0_d403b0.h
        volatile long refCount;  // 08
        char          data[4];   // 0C
    };

    // Lets go of the text.
    ~GString() { get_desc()->Release(); }

    // Compares the characters of two strings.
    bool operator==(const GString& a_rhs) const { return std::strcmp(c_str(), a_rhs.c_str()) == 0; }

    std::size_t GetLength() const;  // callee at 0xcfeb40

    // Returns the text without the heap bits.
    DataDesc* get_desc() const { return reinterpret_cast<DataDesc*>(taggedDesc & ~kHeapTypeMask); }
    // Returns the characters.
    const char* c_str() const { return get_desc()->data; }

    std::uintptr_t taggedDesc;  // 00
};

// A string that remembers its heap.
class GStringDH : public GString
{
public:
    GMemoryHeap* heap;  // 08
};
static_assert(sizeof(GStringDH) == 0x10, "GStringDH size");

// The font a format refers to; declared again for the same reason (thirdparty/scaleform/GFxNamedFont_d5a280.h).
class GFxNamedFont
{
public:
    void Release();  // callee at 0xd4fb80
};

// The format of a run of text.
// Declared again for the same reason, with the word of flags at 42 that the merged view keeps inside unk40.
class TextFormatd403b0
{
public:
    static constexpr std::uint16_t kUrlPresent = 0x100;

    // Formats come from the Scaleform heap.
    static void operator delete(void* a_ptr) { g_globalHeap->Free(a_ptr); }

    // Drops one reference; the last one ends the format.
    void Release()
    {
        if (--refCount == 0) {
            delete this;
        }
    }

    // Tells whether the format names a link.
    bool HasUrl() const { return (presentMask & kUrlPresent) && secondText.GetLength(); }

    std::uint32_t          refCount;     // 00
    std::uint32_t          unk04;        // 04
    GStringDH              firstText;    // 08
    GStringDH              secondText;   // 18, the address of a link
    GPtr<GRefCountNTSImpl> counted;      // 28
    GPtr<GFxNamedFont>     shared;       // 30
    std::uint64_t          unk38;        // 38
    std::uint16_t          unk40;        // 40
    std::uint16_t          presentMask;  // 42
    std::uint32_t          unk44;        // 44
};
static_assert(sizeof(TextFormatd403b0) == 0x48, "TextFormatd403b0 size");
static_assert(offsetof(TextFormatd403b0, presentMask) == 0x42, "TextFormatd403b0::presentMask offset");

// One run of characters with the same format.
// Declared again: RunInfoe3b000 in CharactersIterator_e3aee0.h has a number in place of the counted pointer to the format.
struct Run_e4f0b0
{
    std::uint64_t          unk00;   // 00
    std::size_t            start;   // 08
    std::size_t            length;  // 10
    GPtr<TextFormatd403b0> format;  // 18
};

// Walks a list of format runs together with a text.
struct RunIterator_e4f0b0
{
    // Tells whether the walk has passed the end of the text.
    bool              IsFinished() const { return index40 >= text38->size08; }
    const Run_e4f0b0& Current();      // callee at 0xe3b9a0
    void              Functione3bc00();  // callee at 0xe3bc00

    Run_e4f0b0             current00;   // 00
    FormatRunse3aee0*      runs20;      // 20
    FormatPositione3aee0   position28;  // 28
    Paragraph::TextBuffer* text38;      // 38
    std::uint64_t          index40;     // 40
};
static_assert(sizeof(RunIterator_e4f0b0) == 0x48, "RunIterator_e4f0b0 size");

// The paragraphs of a text.
struct ParagraphList_e4f0b0
{
    Paragraph**   data;  // 00
    std::uint64_t size;  // 08
};

struct ParagraphPosition_e4f0b0
{
    // Tells whether the place stands on a paragraph of its list.
    bool IsValid() const { return array && index >= 0 && index < static_cast<std::int32_t>(array->size); }

    const ParagraphList_e4f0b0* array;  // 00
    std::ptrdiff_t              index;  // 08
};

// A range of characters.
struct Range_e4f0b0
{
    std::size_t start;   // 00
    std::size_t length;  // 08
};

// The document view with its link search.
struct Obje4f0b0 : Obje4cb30
{
    // The glyph belongs to a link.
    static inline bool IsUrl(std::uint16_t a_bits) { return ((a_bits >> 7) & 1) != 0; }

    bool Functione4f0b0(float a_x, float a_y, Range_e4f0b0* a_range);
};
