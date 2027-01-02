// Source exposure: mixed (community declarations; sibling decompilation code; CrashLogger PDB names; merged units of this repository; the executable's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: original; BSTSmartPointer is written as in the merged bscore/BSTSmartPointer_194880.h, which cannot be included next to ActorProcess_7016d0.h (both declare the interlocked intrinsics).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTSmartPointer, its constructors, destructor, Acquire and Release, from the merged bscore/BSTSmartPointer_194880.h (credited there to bsscript/SkyrimVM_9d7450.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_9_f4.cpp:376 (as the merged bscore/BSTSmartPointer_194880.h cites it; not opened; CC0-1.0)
// BSTSmartPointer, BSTSmartPointer::_ptr, BSIntrusiveRefCounted, BSIntrusiveRefCounted::_refCount, PackageLocation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only the members used here are declared
// BSPathingRequest, PathingRequest: EXE_RTTI STANDIN; only the members used here are declared
// BSPathingRequest::GetClientData, BSPathingRequest::SetClientData, BSPathingRequest::SetGoalKind, BSPathingRequest::kGoalKindMask, BSPathingRequest::goalData: GUESS(low); SetGoalKind as in the merged skyrim/ai/BGSProcedurePatrol_47a880.h
// HandleManager17ebe0, HandleManager17ebe0::GetSmartPointer, value_type, a_handle, a_out: GUESS(low); as in the merged skyrim_shared/refs/BSPointerHandleLookup.h
// PackageLocation::Function4a3480, PackageLocation::Function4a3550, g_defaultPostRadius1b5be98, a_object, a_rhs, a_data, a_size, a_kind: GUESS(low)
// Similar short helper: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h:61 resembles BSTSmartPointer::BSTSmartPointer (found by the similarity check after the draft; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e4ea40.cpp:116 resembles BSTSmartPointer::BSTSmartPointer (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14070f300.cpp:76 resembles BSTSmartPointer::~BSTSmartPointer (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140404b30.cpp:59 resembles BSTSmartPointer::Release (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406cf600.cpp:132 resembles PathingRequest::operatornew (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
#pragma once

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"
#include "ActorProcess_7016d0.h"

class PackageLocation
{
public:
    int            Function4a3480();  // callee at 0x4a3480
    TESObjectREFR* Function4a3550();  // callee at 0x4a3550
};

class BSIntrusiveRefCounted
{
public:
    long _refCount = 0;  // 00, counted with the interlocked functions
};

// One share of a counted request.
template <class T>
class BSTSmartPointer
{
public:
    explicit BSTSmartPointer(T* a_object) : _ptr(a_object) { Acquire(); }
    template <class Y>
    BSTSmartPointer(const BSTSmartPointer<Y>& a_rhs) : _ptr(a_rhs._ptr)
    {
        Acquire();
    }
    ~BSTSmartPointer() { Release(_ptr); }

    T* operator->() const { return _ptr; }

    T* _ptr;  // 00

private:
    static void Release(T* a_object)
    {
        // atomic decrement: the count of holders is shared between threads
        if (a_object && _InterlockedDecrement(&a_object->_refCount) == 0) {
            delete a_object;
        }
    }
    void Acquire()
    {
        if (_ptr) {
            // atomic increment: the count of holders is shared between threads
            _InterlockedIncrement(&_ptr->_refCount);
        }
    }
};

// The second copy of the handle lookup, as in the merged skyrim_shared/refs/BSPointerHandleLookup.h.
template <class T>
class HandleManager17ebe0
{
public:
    using value_type = T;

    // noinline: own body at 0x17ebe0; the image calls it out of line from the compared function of this unit
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleManagerInterface<T>::GetSmartPointer(a_handle, a_out);
    }
};

class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    static constexpr std::uint8_t kGoalKindMask = 3;

    virtual ~BSPathingRequest();  // 00

    std::uint8_t GetClientData() const { return goalData; }
    void         SetClientData(std::uint8_t a_data) { goalData = a_data; }
    void         SetGoalKind(std::uint8_t a_kind) { SetClientData((GetClientData() & ~kGoalKindMask) | a_kind); }

    std::uint8_t unk0C[0x77];  // 0C
    std::uint8_t goalData;     // 83
    std::uint8_t unk84[0x7C];  // 84
};
static_assert(sizeof(BSPathingRequest) == 0x100, "BSPathingRequest size");

class PathingRequest : public BSPathingRequest
{
public:
    PathingRequest();  // callee at 0x4e3260

    static void* operator new(std::size_t a_size) throw() { return MemoryManager::Instance().Allocate(a_size, 0, false); }
};

extern const float g_defaultPostRadius1b5be98;  // data at 0x1b5be98
