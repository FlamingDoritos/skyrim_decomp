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
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x4eded0 NavMeshSearchHide::BuildNodePath
// CI hash: 0x4eded0 ?BuildNodePath@NavMeshSearchHide@@QEAA_NAEBUBSFastNavmeshTriLocation@@AEAV?$BSScrapArray@UBSFastNavmeshTriLocation@@@@AEAV?$BSScrapArray@UBSFastNavmeshEdgeHandle@@@@@Z
#include "NavMeshSearchHide_4eded0.h"

// Search for cover and keep the path to the best available triangle.
bool NavMeshSearchHide::BuildNodePath(const BSFastNavmeshTriLocation& start, BSScrapArray<BSFastNavmeshTriLocation>& nodes, BSScrapArray<BSFastNavmeshEdgeHandle>& edges)
{
    StartNode = start;
    AvoidNodeCenter = g_origin;
    fDistanceUpperBound = 0.0f;
    if (rCurrentHideRequest.restrictions.avoidNodeArray) {
        fDistanceUpperBound = rCurrentHideRequest.restrictions.avoidNodeArray->ComputeCenter(rCurrentHideRequest.start.location.location, AvoidNodeCenter);
    }
    BSFastNavmeshTriLocation first;
    static_cast<BSFastNavmeshTriHandle&>(first) = start;
    first.Location = first.pNavMesh->GetTriangleCenter(first.usTriangle);
    const float h = Heuristic(first.Location, AvoidNodeCenter, fDistanceUpperBound);
    StartTriangle(first, h);
    ThreatLocation = rCurrentHideRequest.ThreatLocation.location;
    BSNavmeshSearchHideFilter filters(rCurrentHideRequest, rHighLevelSolution, rBadNodes, ThreatLocation);
    pFilters = &filters;
    Search(nodes, edges, true);
    pFilters = nullptr;
    return nodes.size() != 0;
}
