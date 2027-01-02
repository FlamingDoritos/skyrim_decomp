// Source exposure: mixed (the pinned image listing; the run-time type name of the visitor; through the included headers and the merged skyrim_shared/pathfinding/Pathing.h: community declarations, CrashLogger PDB names, sibling names and bodies, fo4-private among the siblings).
// Code origin: original reconstruction from the pinned image listing, except the bodies named under Adapted bodies in the .cpp; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations through the included header; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: none in this file beyond those of the included headers; see the .cpp.
// BuildOpenEdgeListsVisitor, BSPathing, BSPathing::EdgeFoundVisitor: EXE_RTTI
// EdgeFoundVisitor::operator(): SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name and parameters as in skyrim_shared/pathfinding/Pathing.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142480000_c_f4_mnipoint3copy.cpp:98 (EdgeFoundVisitor stands there; read through the merged header, the file itself was not opened)
// ScrapHeap, Deallocate: from bscore/ScrapHeap_cdfc60.h, labelled there
// BSNavmesh, NiPoint3: from skyrim_shared/pathfinding/BSPathingLocation.h, labelled there
// BSScrapArray, BSTSmartPointer, BSTSmallArray, BSTSmallArrayHeapAllocator, BSTArrayBase, BSTArrayAllocatorFunctor, AddUninitialized, Functionce0c10, GetData, _capacity, heap, local: from bscore/BSScrapArray.h, labelled there
// OpenEdgeList, GetPoints, PathBounds, PathBoundsArray, Add, AddPoint, AddSlot, AddNew, GetItem, ReserveAdditional, Min, Max: GUESS(low) STANDIN
// QAllocSize: SIBLING(fo4-private@1b765c70, author-permission); the name, as in bscore/BSTArray_ce0a20.h
// Function1249700, Function11be720, g_pathing31ec8d8, min, max, points, state, lists, meshes, center, radius, unk28, count: GUESS(low) STANDIN
// a_memory, a_distance, a_points, a_lists, a_meshes, a_center, a_radius, a_navMesh, a_triangle, a_edge, a_pathing, a_visitor, a_left, a_right, a_point, a_index, a_count, a_slot, a_bounds: GUESS(low)
// kListRoom, kNoRoom, kCapacityMask, kInlineFlag: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c60000_o2.cpp:16454 resembles Min (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00500000_o2.cpp:29680 resembles Min (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141af69c0.cpp:188 resembles Min (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/font.cpp:2686 resembles Max (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:7509 resembles Max (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140769830.cpp:332 resembles Max (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>
#include <new>

#include "../skyrim_shared/pathfinding/BSPathingLocation.h"
#include "ScrapHeap_cdfc60.h"

// The number of lists that the scratch array of lists has room for from the start.
constexpr std::uint32_t kListRoom = 0x20;
// What the growth step answers when there is no room.
constexpr std::uint32_t kNoRoom = 0xFFFFFFFF;
// The part of a small array's capacity word that counts elements.
constexpr std::int32_t kCapacityMask = 0x7FFFFFFF;
// The bit of that word that says the elements are stored inline.
constexpr std::int32_t kInlineFlag = static_cast<std::int32_t>(0x80000000);

// A list of open edges, kept on a scratch heap with the heap's pointer in front of it. guess: the element type; nothing here reads it.
class OpenEdgeList : public BSScrapArray<std::uint32_t>
{
public:
    // Gives the block back to the heap that is named in front of the list.
    static void operator delete(void* a_memory)
    {
        void** const     block = static_cast<void**>(a_memory) - 1;
        ScrapHeap* const heap = static_cast<ScrapHeap*>(*block);
        heap->Deallocate(block);
    }

    // Appends the points of the list, set off by a distance (guess).
    void GetPoints(float a_distance, BSScrapArray<NiPoint3>& a_points) const;  // callee at 0x1249050
};

// The path search, declared as far as its visitor. The merged skyrim_shared/pathfinding/Pathing.h gives the visitor's destructor a
// body in the class; here it is declared only, because the image calls it at 0x11be700.
class BSPathing
{
public:
    // guess: what a walk over navmesh triangles calls for each edge it finds.
    struct EdgeFoundVisitor
    {
        virtual ~EdgeFoundVisitor();                                                                        // 00; callee at 0x11be700
        virtual bool operator()(BSNavmesh* a_navMesh, std::uint16_t a_triangle, std::int32_t a_edge) = 0;  // 01
    };
};

// Collects the open edges that a walk finds into lists. It starts with no lists.
class BuildOpenEdgeListsVisitor : public BSPathing::EdgeFoundVisitor
{
public:
    BuildOpenEdgeListsVisitor(BSScrapArray<OpenEdgeList*>& a_lists, BSScrapArray<BSTSmartPointer<BSNavmesh>>& a_meshes, const NiPoint3& a_center, float a_radius) :
        lists(&a_lists), meshes(&a_meshes), center(a_center), radius(a_radius), unk28(true)
    {
        a_lists.clear(false);
    }

    bool operator()(BSNavmesh* a_navMesh, std::uint16_t a_triangle, std::int32_t a_edge) override;  // 01

    BSScrapArray<OpenEdgeList*>*              lists;   // 08
    BSScrapArray<BSTSmartPointer<BSNavmesh>>* meshes;  // 10
    NiPoint3                                  center;  // 18
    float                                     radius;  // 24
    bool                                      unk28;   // 28
};

// Walks the edges within a radius of a place.
void Function11be720(BSPathing* a_pathing, const NiPoint3& a_center, float a_radius, BSPathing::EdgeFoundVisitor& a_visitor);  // callee at 0x11be720

extern BSPathing* g_pathing31ec8d8;  // external: 0x31ec8d8

// The inline storage of ten points, which starts as stored inline.
template <>
class BSTSmallArrayHeapAllocator<120>
{
public:
    BSTSmallArrayHeapAllocator() : _capacity(kInlineFlag) {}

    std::int32_t _capacity;  // 00; negative while the elements are stored inline
    union
    {
        void*        heap;
        std::uint8_t local[120];
    };  // 08
};

// The points of a box: a small array with room for ten. The merged BSTSmallArray has no append.
template <>
class BSTSmallArray<NiPoint3, 10> : public BSTSmallArrayHeapAllocator<120>, public BSTArrayBase
{
public:
    std::uint32_t Add(const NiPoint3& a_point);  // callee at 0x124aa60
};
static_assert(sizeof(BSTSmallArray<NiPoint3, 10>) == 0x88, "BSTSmallArray<NiPoint3, 10> size");

// The smaller of two numbers; the second one when they do not compare.
inline float Min(float a_left, float a_right) { return a_left < a_right ? a_left : a_right; }

// The larger of two numbers; the second one when they do not compare.
inline float Max(float a_left, float a_right) { return a_left > a_right ? a_left : a_right; }

// Points with the box around them, laid out as the object of unmapped/support/PathBounds1248040.h.
class PathBounds
{
public:
    PathBounds() : min(FLT_MAX, FLT_MAX, FLT_MAX), max(-FLT_MAX, -FLT_MAX, -FLT_MAX), state(1) {}

    // Widens the box by a point and appends the point.
    void AddPoint(const NiPoint3& a_point)
    {
        min.x = Min(a_point.x, min.x);
        max.x = Max(a_point.x, max.x);
        min.y = Min(a_point.y, min.y);
        max.y = Max(a_point.y, max.y);
        min.z = Min(a_point.z, min.z);
        max.z = Max(a_point.z, max.z);
        points.Add(a_point);
    }

    NiPoint3                    min;     // 00
    NiPoint3                    max;     // 0C
    BSTSmallArray<NiPoint3, 10> points;  // 18
    std::uint32_t               state;   // A0
};
static_assert(sizeof(PathBounds) == 0xA8, "PathBounds size");

// The boxes, with room for four inline.
class PathBoundsArray : public BSTSmallArray<PathBounds, 4>
{
public:
    // One box. The image has this accessor as a function of its own.
    PathBounds& GetItem(std::uint32_t a_index);  // callee at 0x124a450

    // How many boxes fit.
    std::uint32_t QAllocSize() const { return _capacity & kCapacityMask; }

    // Makes room for a number of boxes on top of the present ones.
    void ReserveAdditional(std::uint32_t a_count)
    {
        BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<sizeof(PathBounds) * 4>> functor(this);
        const std::uint32_t capacity = QAllocSize();
        Functionce0c10(functor, capacity, size() + a_count, sizeof(PathBounds));
    }

    // Counts one more box and hands out its index and place; false when there is no room.
    bool AddSlot(std::uint32_t& a_index, PathBounds*& a_slot)
    {
        a_index = AddUninitialized(BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<sizeof(PathBounds) * 4>>(this), QAllocSize(), sizeof(PathBounds));
        if (a_index == kNoRoom) {
            return false;
        }
        a_slot = static_cast<PathBounds*>(const_cast<void*>(GetData())) + a_index;
        return true;
    }

    // Appends an empty box; returns its index, or kNoRoom when there is no room.
    std::uint32_t AddNew()
    {
        std::uint32_t index;
        PathBounds*   slot;
        if (AddSlot(index, slot)) {
            new (slot) PathBounds;
        }
        return index;
    }
};

// Gives a box with its points for each list of open edges around a place; false when there is none.
bool Function1249700(const NiPoint3& a_center, float a_radius, float a_distance, PathBoundsArray& a_bounds);  // compared: 0x1249700
