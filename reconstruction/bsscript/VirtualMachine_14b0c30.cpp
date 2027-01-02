// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; 2013 map names; through the included merged headers also FO4 PDB hints, Fallout 3 sibling sources and the Fallout 4 sibling body of GetNewEntry).
// Code origin: original code over the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14b0c30 BSScript::Internal::VirtualMachine::RegisterObjectType
// Adapted bodies: BSSpinLockGuard, BSSpinLock::Unlock and BSTScatterTable::do_find from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT) through BSTHashMap_14b0e40.h. AutoMemContext follows the Fallout 3 sibling through bscore/AutoMemContext.h. BSTHashMap::Lookup, compiled in here, is the merged body in BSTHashMap_14ca280.h.
#include "VirtualMachine_14b0c30.h"

namespace BSScript
{
namespace Internal
{
// Makes a script class known under a type ID, unless the name or the ID is in use already. Returns whether it was new.
bool VirtualMachine::RegisterObjectType(VMTypeID a_typeID, const char* a_className)
{
    AutoMemContext context(kScriptGeneralContext);
    bool known = false;
    NonNullString className(a_className);
    BSSpinLockGuard guard(typeInfoLock);
    if (objectTypeToTypeID.do_find(className)) {
        known = true;
    }
    if (!known) {
        // NOTE: original puts the name that the number has already into className, where nothing reads it any more.
        if (typeIDToObjectType.Lookup(a_typeID, className)) {
            known = true;
        }
    }
    if (!known) {
        NonNullString name(a_className);
        NoOpPreviousValueFunctor<VMTypeID> previousID;
        objectTypeToTypeID.SetAtImpl(name, a_typeID, previousID);
        NoOpPreviousValueFunctor<BSFixedString> previousName;
        typeIDToObjectType.SetAtImpl(a_typeID, name, previousName);
    }
    return !known;
}
}
}
