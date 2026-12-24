// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1138910 hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16, unsigned short>::AllHitsCollector::AllHitsCollector
// CI hash: 0x1138910 ??0AllHitsCollector@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb16@hkAabbTreeData@@G@@QEAA@XZ
// 0x1138940 hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16, unsigned int>::AllHitsCollector::AllHitsCollector
// CI hash: 0x1138940 ??0AllHitsCollector@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb16@hkAabbTreeData@@I@@QEAA@XZ
// 0x1138970 hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb, unsigned short>::AllHitsCollector::AllHitsCollector
// CI hash: 0x1138970 ??0AllHitsCollector@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb@hkAabbTreeData@@G@@QEAA@XZ
// 0x11389a0 hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb, unsigned int>::AllHitsCollector::AllHitsCollector
// CI hash: 0x11389a0 ??0AllHitsCollector@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb@hkAabbTreeData@@I@@QEAA@XZ
#include "hkAabbTreeQueryUtils_1138910.h"

// Starts without a hit.
template <class Box, class Index>
hkAabbTreeQueryUtils<Box, Index>::AllHitsCollector::AllHitsCollector()
{
}

// The copies for both kinds of boxes and both sizes of an index.
template struct hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16, unsigned short>;
template struct hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16, unsigned int>;
template struct hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb, unsigned short>;
template struct hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb, unsigned int>;
