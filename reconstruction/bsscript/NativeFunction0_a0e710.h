// Source exposure: mixed (the pinned image listing; its run-time type information; community declarations through the included shared headers).
// Code origin: explicit instantiations of the project's dispatcher template in NativeFunction0.h, set out like the project's unit for 0xa0eef0.
// SPDX-License-Identifier: CC0-1.0
// NativeFunction0, Actor, BGSListForm, IngredientItem, TESFaction, TESForm, TESNPC, TESObjectREFR, TESQuest, TESWeather: EXE_RTTI; the template and its arguments, as the run-time type information records them
// PackObject: GUESS(low); as in NativeFunction1_a59550.h
// a_src, type, result: GUESS(low)
#pragma once

#include <cstdint>

#include "NativeFunctionValues.h"

class Actor;
class BGSListForm;
class IngredientItem;
class TESFaction;
class TESForm;
class TESNPC;
class TESObjectREFR;
class TESQuest;
class TESWeather;

namespace BSScript
{
    // A native function with no arguments that runs on a script object of type Base and returns the number R.
    // NativeFunction0.h declares the same class with an early return for a null object; here a success flag is set
    // before the object is read, and the number results only match that way. Include one of the two headers, not both.
    template <class Base, class R>
    class NativeFunction0 : public NativeFunctionBase
    {
    public:
        using Stub = R (*)(IVirtualMachine* a_vm, std::uint32_t a_stackID, Base* a_base);

        // Reads the object the script called this on. A null object fails the call and leaves the result alone;
        // otherwise the native callback runs and its result is stored for the script.
        bool MarshallAndDispatch(Variable& a_baseValue, IVirtualMachine& a_vm, std::uint32_t a_stackID,
                                 Variable& a_resultValue, const StackFrame& a_frame) const override  // 16
        {
            const Stack* stack = a_frame.parent;
            stack->GetPageForFrame(&a_frame);
            Stub callback = stub;
            bool success = true;
            Base* base = UnpackObject<Base>(a_baseValue, a_vm);
            if (base) {
                R value = callback(&a_vm, a_stackID, base);
                Variable result = PackObject(value, a_vm);
                a_resultValue = result;
            } else {
                success = false;
            }
            return success;
        }

        Stub stub;  // 50
    };

    // Instantiated in the matching .cpp.
    extern template class NativeFunction0<Actor, std::int32_t>;
    extern template class NativeFunction0<Actor, std::uint32_t>;
    extern template class NativeFunction0<IngredientItem, std::uint32_t>;
    extern template class NativeFunction0<BGSListForm, std::uint32_t>;
    extern template class NativeFunction0<TESFaction, std::uint32_t>;
    extern template class NativeFunction0<TESForm, std::int32_t>;
    extern template class NativeFunction0<TESForm, std::uint32_t>;
    extern template class NativeFunction0<TESNPC, std::int32_t>;
    extern template class NativeFunction0<TESObjectREFR, std::int32_t>;
    extern template class NativeFunction0<TESObjectREFR, std::uint32_t>;
    extern template class NativeFunction0<TESQuest, std::uint32_t>;
    extern template class NativeFunction0<TESWeather, std::int32_t>;
}
