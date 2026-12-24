// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x202a00 PlainItemArray<Item202a00>::last
// CI hash: 0x202a00 ?last@?$PlainItemArray@UItem202a00@@@@QEAA?AV?$ArrayIterator@UItem202a00@@@@XZ
// 0x202a30 PlainItemArray<Item202a30>::last
// CI hash: 0x202a30 ?last@?$PlainItemArray@UItem202a30@@@@QEAA?AV?$ArrayIterator@UItem202a30@@@@XZ
// 0x203b30 PlainItemArray<Item203b30>::last
// CI hash: 0x203b30 ?last@?$PlainItemArray@UItem203b30@@@@QEAA?AV?$ArrayIterator@UItem203b30@@@@XZ
// 0x5f2730 PlainItemArray<Item5f2730>::last
// CI hash: 0x5f2730 ?last@?$PlainItemArray@UItem5f2730@@@@QEAA?AV?$ArrayIterator@UItem5f2730@@@@XZ
// 0x62f8b0 PlainItemArray<Item62f8b0>::last
// CI hash: 0x62f8b0 ?last@?$PlainItemArray@UItem62f8b0@@@@QEAA?AV?$ArrayIterator@UItem62f8b0@@@@XZ
// 0xebe330 PlainItemArray<Itemebe330>::last
// CI hash: 0xebe330 ?last@?$PlainItemArray@UItemebe330@@@@QEAA?AV?$ArrayIterator@UItemebe330@@@@XZ
// 0x116d7e0 PlainItemArray<Item116d7e0>::last
// CI hash: 0x116d7e0 ?last@?$PlainItemArray@UItem116d7e0@@@@QEAA?AV?$ArrayIterator@UItem116d7e0@@@@XZ
// Adapted bodies: none.
#include "PlainItemArray_202a00.h"

// The functions the image keeps out of line; the body is in the template. They are grouped by shape and address, not by a known original file.
template ArrayIterator<Item202a00> PlainItemArray<Item202a00>::last();
template ArrayIterator<Item202a30> PlainItemArray<Item202a30>::last();
template ArrayIterator<Item203b30> PlainItemArray<Item203b30>::last();
template ArrayIterator<Item5f2730> PlainItemArray<Item5f2730>::last();
template ArrayIterator<Item62f8b0> PlainItemArray<Item62f8b0>::last();
template ArrayIterator<Itemebe330> PlainItemArray<Itemebe330>::last();
template ArrayIterator<Item116d7e0> PlainItemArray<Item116d7e0>::last();
