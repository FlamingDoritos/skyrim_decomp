// Source exposure: mixed (the pinned image listing; a name from the FNV sibling momusdigital/fnv_decomp@2b07cb3e, places in the Fallout 3 and Fallout 4 siblings named by the origin check, and a body of the Fallout 4 sibling fo4-private@1b765c70 through merged units; the text class follows the merged bscore/BSString_10d710.h; the append is adapted in the included bscore/BSTArray_3aa130.h).
// Code origin: original reconstruction from the pinned image listing, except the bodies listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSString::BSString(const BSString&) and BSString::c_str from the merged bscore/BSString_10d710.h (the form of BSStringT in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSString.h:102, MIT); BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), through the included bscore/BSTArray_3aa130.h
// BSTArray::Add: SIBLING(fo4-private@1b765c70, author-permission); through bscore/BSTArray_3aa130.h
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:30144 resembles BSString::BSString (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c30000_5_f4.cpp:253 resembles BSString::BSString (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_f_o2.cpp:570 resembles BSString::c_str (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// 0x1256d90 BSPlatform::BSBethesdaPlatform::Function1256d90
// CI hash: 0x1256d90 ?Function1256d90@BSBethesdaPlatform@BSPlatform@@QEAA_KAEAV?$BSTArray@UTextPairKey@BSPlatform@@VBSTArrayHeapAllocator@@@@AEAV?$BSTArray@VBSString@@VBSTArrayHeapAllocator@@@@_NV?$function@$$A6AXXZ@std@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "BSBethesdaPlatform_1256d90.h"

// Asks the function at 0x125b030 about a copy of the key. The accepted body of that function (unmapped/support/FreeFunction_125b030)
// reads through a pointer and destroys nothing, so the caller owns the copy: this inline function takes the key by value, as in the merged Obj60bd20.cpp.
inline bool CheckCopy125b030(BSPlatform::TextPairKey a_key)
{
    return Function125b030(a_key);
}

// Sorts the content by id into two lists, adds the names as a third and sends them.
// Returns the number of the request, or -1 when none was sent.
std::uint64_t BSPlatform::BSBethesdaPlatform::Function1256d90(BSTArray<TextPairKey, BSTArrayHeapAllocator>& a_contents,
    BSTArray<BSString, BSTArrayHeapAllocator>& a_names, bool a_flag, std::function<void()> a_callback)
{
    std::uint64_t result = static_cast<std::uint64_t>(-1);
    if (unk09) {
        ContentRequest1256d90 request;
        request.unk00 = !a_flag;
        for (std::uint32_t i = 0; i < a_contents.iSize; ++i) {
            const TextPairKey key(static_cast<TextPairKey*>(a_contents.QBuffer())[i]);
            if (!CheckCopy125b030(key)) {
                request.unk08.Add(Function125b070(key));
            } else if (Function125b1d0(key)) {
                request.unk20.Add(Function125b070(key));
            }
        }
        for (std::uint32_t i = 0; i < a_names.iSize; ++i) {
            request.unk38.Add<const BSString&>(static_cast<BSString*>(a_names.QBuffer())[i]);
        }
        result = request.Send(a_callback);
    }
    return result;
}
