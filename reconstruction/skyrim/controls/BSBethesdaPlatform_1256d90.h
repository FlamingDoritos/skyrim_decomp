// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community declarations (CommonLibSSE-NG); a name from the FNV sibling momusdigital/fnv_decomp@2b07cb3e, places in the Fallout 3 and Fallout 4 siblings named by the origin check, and a body of the Fallout 4 sibling fo4-private@1b765c70 through merged units; the text class follows the merged bscore/BSString_10d710.h; the append is adapted in the included bscore/BSTArray_3aa130.h).
// Code origin: original reconstruction from the pinned image listing, except the bodies listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSString::BSString(const BSString&) and BSString::c_str from the merged bscore/BSString_10d710.h (the form of BSStringT in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSString.h:102, MIT); BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), through the included bscore/BSTArray_3aa130.h
// BSTArray::Add: SIBLING(fo4-private@1b765c70, author-permission); through bscore/BSTArray_3aa130.h
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:30144 resembles BSString::BSString (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c30000_5_f4.cpp:253 resembles BSString::BSString (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_f_o2.cpp:570 resembles BSString::c_str (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// BSString, _data, _size, _capacity, c_str: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Set: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the name only, which merged headers give to the callee at 0x10d710
// BSTArray, BSTArrayHeapAllocator: EXE_RTTI; labelled in the included header
// BSPlatform::BSBethesdaPlatform: EXE_RTTI STANDIN; partial view
// BSPlatform::TextPairKey: GUESS(low) STANDIN; as in the merged bscore/BSUserContent_584ba0.h, which has another text class
// ContentRequest1256d90, NameArray1256d90: GUESS(low) STANDIN
// Send, CheckCopy125b030, Function1256d90, Function125b030, Function125b070, Function125b1d0, unk00, unk04, unk08, unk20, unk38, unk09, first, second, a_text, a_other, a_key, a_contents, a_names, a_flag, a_callback, contents, names, key, request, i: GUESS(low)
#pragma once

#include <cstdint>
#include <functional>

#include "bscore/BSTArray_3aa130.h"

// The engine's owning string.
class BSString
{
public:
    explicit BSString(const char* a_text) : _data(nullptr), _size(0), _capacity(0) { Set(a_text); }
    BSString(const BSString& a_other) : _data(nullptr), _size(0), _capacity(0) { Set(a_other.c_str()); }
    ~BSString();  // callee at 0x10d6a0

    // Gives the text, or an empty one.
    // literal: OBSERVED; empty string
    const char* c_str() const { return _data ? _data : ""; }

    // Keeps a copy of a_text; a length of 0 stands for the whole text.
    bool Set(const char* a_text, std::uint32_t a_length = 0);  // callee at 0x10d710

    char*         _data;      // 00
    std::uint16_t _size;      // 08
    std::uint16_t _capacity;  // 0A
};
static_assert(sizeof(BSString) == 0x10, "BSString size");

namespace BSPlatform
{
    // Two numbers and two texts that name a piece of content.
    struct TextPairKey
    {
        std::uint32_t unk00;   // 00
        std::uint32_t unk04;   // 04
        BSString      first;   // 08
        BSString      second;  // 18

        ~TextPairKey();  // callee at 0x125ad10
    };
    static_assert(sizeof(TextPairKey) == 0x28, "TextPairKey size");
}

// An array of names that ends its elements and gives its block back.
class NameArray1256d90 : public BSTArray<BSString, BSTArrayHeapAllocator>
{
public:
    ~NameArray1256d90();  // callee at 0x144690
};

// What one request for a set of content carries.
struct ContentRequest1256d90
{
    std::uint64_t Send(std::function<void()> a_callback) const;  // callee at 0x12b9850

    bool             unk00{};        // 00
    NameArray1256d90 unk08;          // 08
    NameArray1256d90 unk20;          // 20
    NameArray1256d90 unk38;          // 38
};

bool        Function125b030(const BSPlatform::TextPairKey& a_key);  // callee at 0x125b030
const char* Function125b070(const BSPlatform::TextPairKey& a_key);  // callee at 0x125b070
bool        Function125b1d0(BSPlatform::TextPairKey a_key);         // callee at 0x125b1d0

namespace BSPlatform
{
    class BSBethesdaPlatform
    {
    public:
        virtual ~BSBethesdaPlatform();  // 00

        std::uint64_t Function1256d90(BSTArray<TextPairKey, BSTArrayHeapAllocator>& a_contents,
            BSTArray<BSString, BSTArrayHeapAllocator>& a_names, bool a_flag, std::function<void()> a_callback);  // compared: 0x1256d90

        bool unk08;  // 08
        bool unk09;  // 09
    };
}
