// Source exposure: mixed (pinned image listing and shared headers with community declarations and sibling credits).
// Code origin: reconstructed using shared A* code. Names and filter construction updated from the public Fallout 4 sibling after matching.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_a_f5_mbstarrayheap-bstarray-nipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:614 (BuildNodePath, consulted after the match)
// Adapted bodies: the two hide filter constructors follow lines 597 and 604 of that file (CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations through Pathing_4d7ac0.h, full text in licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1407a0160.cpp:229 (NiClamp)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14079bb60.cpp:775 resembles NiClamp (as noted in PlayerCameraTransitionState_8fcd50.h, not used)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_3_o2.cpp:1236 (node creation)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_d_o2.cpp:1061 (AddNode)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_a_f2.cpp:129 (AddStartNode)
// Adapted bodies: NiClamp unchanged from skyrim/camera/PlayerCameraTransitionState_8fcd50.h and skyrim/interface/StatsMenu_97fc80.h, from f4g_1407a0160.cpp (CC0-1.0).
// Adapted bodies: StartNodeFor and StartTriangle follow AddNode and AddStartNode of skyrim_shared/pathfinding/BSNavmeshSearch_11ff790.h, from the node creation, AddNode and AddStartNode sources (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_a_f5_mbstarrayheap-bstarray-nipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:497 (search members) and :603 (filters)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_1_f2.cpp:117 (avoidance array, via NavMeshSearchClosePoint_4e84b0.h)
// NavMeshSearchHide, BSPathingRequest, BSNavmeshSearchHideFilter, BSNavmeshSearchFilters, INavmeshSearchFilterSet: EXE_RTTI STANDIN
// PathingRequestHide, BSPathingStart, BSPathingRestrictions, location, tangent, start, restrictions, avoidNodeArray: CRASHLOGGER_PDB(59818@2026.10.24)
// rCurrentHideRequest, StartNode, rBadNodes, rHighLevelSolution, AvoidNodeCenter, fDistanceUpperBound, ThreatLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); via NavMeshSearchHide_4ee290.h
// CanCrossEdge, rThreatLocation, NavmeshSearchTraversalData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); via BSNavmeshSearchHideFilter_4ee7d0.h
// BSPathingAvoidNodeArray, ComputeCenter: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiClamp, fValue, fLow, fHigh: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NavMeshSearchHide::BuildNodePath, PathingRequestHide::ThreatLocation, NavmeshSearchHideFilter, HideFilter: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_origin, TriangleCopy, StartTriangle, StartNodeFor, Heuristic, areaCenter, areaRadius, hideDistance: GUESS(low)
// highLevel, meshes, bad, multiplier, costs, required, excluded, avoid, length, req, high, point, center, bound, delta, distance, nodes, edges, h, filters, key, copy, cost, created, first, node: GUESS(low)
// BSNavmeshSearch, BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle, BSScrapArray, GetOrCreateAStarNode and the other A* names: from BSNavmeshSearch_11ff790.h, labelled there
#pragma once

// Open R1 work: NavMeshSearchHide_4ee290.h lacks the A* queue and the requests in BSPathingRequest_11cbb10.h use different array and point definitions.
// The filters in BSNavmeshSearchHideFilter_4ee7d0.h include a conflicting NiPoint3. The common fields here follow that layout.
// Both existing NiClamp users above include other point or UI types. Their same two-sided clamp also limits camera progress and skill values.

#include "BSNavmeshSearch_11ff790.h"
#include "BSNavmeshFlagCosts.h"

// Keep a value within both ends of a range.
inline float NiClamp(float fValue, float fLow, float fHigh)
{
    if (fValue > fHigh) {
        return fHigh;
    }
    if (fValue < fLow) {
        return fLow;
    }
    return fValue;
}

using TriangleCopy = CopyConstructNodeHelper<BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle>;

struct BSPathingAvoidNode;
class BSPathingAvoidNodeArray : public BSTArray<BSPathingAvoidNode>, public BSIntrusiveRefCounted
{
public:
    float ComputeCenter(const NiPoint3&, NiPoint3&) const; // 0x11feb10
};

struct BSPathingStart
{
    BSPathingLocation location;
    float tangent;
};

struct BSPathingRestrictions
{
    BSTSmartPointer<BSPathingAvoidNodeArray> avoidNodeArray;
    NiPoint3 areaCenter;
    float areaRadius;
};

class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingRequest();
    BSPathingStart start; // 10
    std::uint8_t unk48[0x50];
    BSPathingRestrictions restrictions; // 98
    std::uint8_t unkB0[0x50];
};
static_assert(sizeof(BSPathingRequest) == 0x100, "request size");

class PathingRequestHide : public BSPathingRequest
{
public:
    BSPathingLocation ThreatLocation; // 100, constructed at 0x11b65c0
    float hideDistance;
};
static_assert(sizeof(PathingRequestHide) == 0x138, "hide request size");

struct NavmeshSearchTraversalData;
struct INavmeshSearchFilterSet
{
    virtual ~INavmeshSearchFilterSet();
    virtual bool CanCrossEdge(const NavmeshSearchTraversalData&, float&) = 0;
};
struct BSNavmeshSearchFilters : INavmeshSearchFilterSet
{
    BSNavmeshSearchFilters(const BSPathingRequest&, const BSScrapArray<const BSNavmeshInfo*>&, const BSScrapArray<BSFastNavmeshEdgeHandle>&); // 0x11fee00
    ~BSNavmeshSearchFilters() override; // 0x4ee600
    bool CanCrossEdge(const NavmeshSearchTraversalData&, float&) override;
    const BSScrapArray<const BSNavmeshInfo*>& highLevel;
    BSTSmallArray<BSNavmesh*, 32> meshes;
    std::uint8_t unk120[0x28];
    const BSScrapArray<BSFastNavmeshEdgeHandle>& bad;
    float multiplier;
    BSTSmallArray<BSNavmeshFlagCosts, 4> costs;
    std::uint32_t required;
    std::uint32_t excluded;
    BSPathingAvoidNodeArray* avoid;
    float length;
};
static_assert(sizeof(BSNavmeshSearchFilters) == 0x1C0, "filters size");
struct NavmeshSearchHideFilter
{
    // Keep the threat position for each edge cost evaluation.
    explicit NavmeshSearchHideFilter(const NiPoint3& point) : rThreatLocation(point) {}
    const NiPoint3& rThreatLocation;
};

struct BSNavmeshSearchHideFilter : BSNavmeshSearchFilters
{
    // Add the threat location to the usual filters.
    BSNavmeshSearchHideFilter(const BSPathingRequest& req, const BSScrapArray<const BSNavmeshInfo*>& high, const BSScrapArray<BSFastNavmeshEdgeHandle>& bad, const NiPoint3& point) :
        BSNavmeshSearchFilters(req, high, bad), HideFilter(point) {}
    bool CanCrossEdge(const NavmeshSearchTraversalData&, float&) override;
    NavmeshSearchHideFilter HideFilter;
};
static_assert(sizeof(BSNavmeshSearchHideFilter) == 0x1C8, "hide filter size");

// Remaining distance to the edge of the region to avoid.
static inline float Heuristic(const NiPoint3& point, const NiPoint3& center, float bound)
{
    const NiPoint3 delta(point.x - center.x, point.y - center.y, point.z - center.z);
    const float distance = std::sqrt(delta.x * delta.x + delta.y * delta.y + delta.z * delta.z);
    return NiClamp(bound - distance, 0.0f, bound);
}

extern const NiPoint3 g_origin;
class NavMeshSearchHide : public BSNavmeshSearch
{
public:
    bool IsGoalNode(const Node*) override; // 0x4ee290
    PathingRequestHide& rCurrentHideRequest;
    BSFastNavmeshTriLocation StartNode;
    const BSScrapArray<BSFastNavmeshEdgeHandle>& rBadNodes;
    const BSScrapArray<const BSNavmeshInfo*>& rHighLevelSolution;
    NiPoint3 AvoidNodeCenter;
    float fDistanceUpperBound;
    NiPoint3 ThreatLocation;

    // The node map receives the packed triangle index as a wide key at 0x4ee3e0.
    CREATE_ASTARNODE_RESULT GetOrCreateAStarNode(std::uint64_t, float, const TriangleCopy&, Node*&);

    // Add a new queue entry, or use the cheaper path to an existing one.
    Node* StartNodeFor(const BSFastNavmeshTriLocation& first, float cost)
    {
        const unsigned key = first.Key();
        Node* node = nullptr;
        const TriangleCopy copy(NodeHeap, first);
        switch (GetOrCreateAStarNode(key, 0.0f, copy, node)) {
        case ASTAR_CREATED_NEW_NODE: {
            auto created = node;
            created->fHeuristic = cost;
            SearchQueue.AddNode(created);
            return created;
        }
        case ASTAR_MUST_SET_LINKDATA:
            return node;
        case ASTAR_OLD_COST_IS_BETTER:
            return nullptr;
        }
        return nullptr;
    }

    // Remember the first start triangle in the search.
    void StartTriangle(const BSFastNavmeshTriLocation& first, float cost)
    {
        auto node = StartNodeFor(first, cost);
        if (!pStartAStarNode) {
            pStartAStarNode = node;
        }
    }


    bool BuildNodePath(const BSFastNavmeshTriLocation&, BSScrapArray<BSFastNavmeshTriLocation>&, BSScrapArray<BSFastNavmeshEdgeHandle>&);
};
static_assert(offsetof(NavMeshSearchHide, StartNode) == 0x1B8, "start offset");
static_assert(sizeof(NavMeshSearchHide) == 0x208, "hide search size");
