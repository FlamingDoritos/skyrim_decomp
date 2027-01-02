// Source exposure: mixed (the pinned image listing; through the included headers: community declarations, CrashLogger PDB names, sibling names and bodies, fo4-private among the siblings).
// Code origin: original reconstruction from the pinned image listing, except the bodies named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations through the included header; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1249700 Function1249700
// CI hash: 0x1249700 ?Function1249700@@YA_NAEBUNiPoint3@@MMAEAVPathBoundsArray@@@Z
// Adapted bodies: BSIntrusiveRefCounted::DecRef, with the atomic_ref it uses, BSTArrayBase::size and BSScrapArray::operator[] follow CharmedBaryon/CommonLibSSE-NG@b93280e (MIT), the BSTSmartPointer destructor, clear and the BSScrapArray destructor and sized constructor stand as bscore/BSScrapArray.h adapted them and names their sources (MIT); the NiPoint3 component and copy constructors are those of skyrim_shared/pathfinding/BSPathingLocation.h (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:33 resembles BSScrapArray::BSScrapArray (cited by bscore/BSScrapArray.h; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011b8c0.cpp:213 resembles BSScrapArray::~BSScrapArray (cited by bscore/BSScrapArray.h; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14019a8e0.cpp:44 resembles BSScrapArray::operator[] (cited by bscore/BSScrapArray.h; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_9_o2.cpp:154 resembles BSTSmartPointer::~BSTSmartPointer (cited by bscore/BSScrapArray.h; not opened; nothing was adapted from it; CC0-1.0)
#include "FreeFunction_1249700.h"

// Collects the open edges around a place and gives a box with its points for each list of them.
bool Function1249700(const NiPoint3& a_center, float a_radius, float a_distance, PathBoundsArray& a_bounds)
{
    BSScrapArray<OpenEdgeList*>              lists(kListRoom);
    BSScrapArray<BSTSmartPointer<BSNavmesh>> meshes;
    BuildOpenEdgeListsVisitor                visitor(lists, meshes, a_center, a_radius);
    Function11be720(g_pathing31ec8d8, a_center, a_radius, visitor);

    a_bounds.ReserveAdditional(lists.size());

    for (std::uint32_t i = 0; i < lists.size(); ++i) {
        BSScrapArray<NiPoint3> points;
        lists[i]->GetPoints(a_distance, points);
        if (points.size() != 0) {
            const std::uint32_t index = a_bounds.AddNew();
            for (std::uint32_t j = 0; j < points.size(); ++j) {
                a_bounds.GetItem(index).AddPoint(points[j]);
            }
        }
    }

    const bool found = lists.size() != 0;
    for (std::uint32_t i = 0; i < lists.size(); ++i) {
        delete lists[i];
    }
    return found;
}
