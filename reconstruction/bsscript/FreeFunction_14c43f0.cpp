// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; merged units of this project; the Fallout 3 sibling decompilation through bscore/AutoMemContext.h).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14c43f0 Function14c43f0
// CI hash: 0x14c43f0 ?Function14c43f0@Internal@BSScript@@YA?AW4ForEachResult@BSContainer@@AEAV?$BSTScatterTable@IV?$BSTSmartPointer@VStack@BSScript@@@@@@PEAUWriteStacksFunctor@12@@Z
// Adapted bodies: ForEach and the functor it runs, from the first sibling file below (momusdigital/f4_decomp@ac7151ed, CC0-1.0); BSTScatterTable iterator, begin and end and BSTSmartPointer::get and operator bool through bsscript/BSTHashMap_14b0e40.h (CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); AutoMemContext through bscore/AutoMemContext.h (momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// ForEach: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the body that Function14c43f0 and WriteEntry follow
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); through bscore/AutoMemContext.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142740000_8_f4.cpp:1060
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019
#include "FreeFunction_14c43f0.h"

namespace BSScript
{
    namespace Internal
    {
        // Writes one entry of the table of running stacks and reports what happened.
        inline BSContainer::ForEachResult WriteEntry(WriteStacksFunctor& a_functor, VMStackID a_stackID,
            const BSTSmartPointer<Stack>& a_stack)
        {
            BSContainer::ForEachResult result = BSContainer::ForEachResult::kContinue;
            if (a_stack) {
                a_functor.bSuccess = a_functor.bSuccess &&
                    a_functor.pStorage->WriteValue<std::uint32_t>(a_stack->stackID) == BSStorageDefs::ErrorCode::kNone;
                a_functor.bSuccess = a_functor.bSuccess &&
                    WriteStack149f110(*a_stack.get(), *a_functor.pStorage, *a_functor.pSaveLoadInterface, *a_functor.pVM,
                        *a_functor.pStackCallbackSaveInterface);
                if (!a_functor.bSuccess) {
                    const AutoMemContext context(kScriptGeneralContext);
                    char message[1024];
                    FormatString(message, sizeof(message), kText_1b2a020, a_stackID);
                    a_functor.pVM->FormatAndPostMessage(message, IVirtualMachine::Severity::kError);
                    result = BSContainer::ForEachResult::kStop;
                }
            }
            else {
                a_functor.bSuccess = a_functor.bSuccess &&
                    a_functor.pStorage->WriteValue<std::uint32_t>(0) == BSStorageDefs::ErrorCode::kNone;
                a_functor.bSuccess = a_functor.bSuccess &&
                    WriteNoneStack149f530(*a_functor.pStorage, *a_functor.pSaveLoadInterface,
                        *a_functor.pStackCallbackSaveInterface);
                if (!a_functor.bSuccess) {
                    a_functor.pVM->FormatAndPostMessage(kText_1b2a048, IVirtualMachine::Severity::kError);
                    result = BSContainer::ForEachResult::kStop;
                }
                else {
                    a_functor.pVM->FormatAndPostMessage(kText_1b2a070, IVirtualMachine::Severity::kWarning);
                }
            }
            return result;
        }

        // Shows the running stacks to the writer until one of them cannot be written.
        BSContainer::ForEachResult Function14c43f0(BSTScatterTable<VMStackID, BSTSmartPointer<Stack>>& a_table,
            WriteStacksFunctor* a_functor)
        {
            auto it = a_table.begin();
            const auto last = a_table.end();
            BSContainer::ForEachResult result = BSContainer::ForEachResult::kContinue;
            while (it != last && result == BSContainer::ForEachResult::kContinue) {
                result = WriteEntry(*a_functor, it->key, it->value);
                ++it;
            }
            return result;
        }
    }
}
