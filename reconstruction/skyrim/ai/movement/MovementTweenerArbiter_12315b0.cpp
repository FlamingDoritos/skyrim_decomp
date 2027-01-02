// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the sibling declarations through the included headers; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; the column reading follows the merged unit FreeFunction_1232a30.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Names as labelled in the header.
// Sibling source: fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8 (the declarations of the factory in the included headers; not opened here)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x12315b0 MovementTweenerArbiter::LoadGame
// CI hash: 0x12315b0 ?LoadGame@MovementTweenerArbiter@@UEAAXAEAVBSPathingStreamRead@@@Z
// Adapted bodies: ReadColumns and SetColumn follow ReadMatrix3 and SetCol of the merged unmapped/support/FreeFunction_1232a30.h (CC0-1.0)
#include "MovementTweenerArbiter_12315b0.h"

#include <cfloat>

// Stores a vector as one column of the matrix.
inline void SetColumn(NiMatrix3& a_matrix, int a_column, const NiPoint3& a_point)
{
    a_matrix.entry[0][a_column] = a_point.x;
    a_matrix.entry[1][a_column] = a_point.y;
    a_matrix.entry[2][a_column] = a_point.z;
}

// Reads what an agent record saves: translation, the rotation column by column, then the scale.
inline void ReadColumns(BSPathingStreamRead& a_stream, NiTransform& a_transform)
{
    a_stream.Read(a_transform.translate);
    NiPoint3 column = { 0.0f, 0.0f, 0.0f };
    a_stream.Read(column);
    SetColumn(a_transform.rotate, 0, column);
    a_stream.Read(column);
    SetColumn(a_transform.rotate, 1, column);
    a_stream.Read(column);
    SetColumn(a_transform.rotate, 2, column);
    a_stream.Read(a_transform.scale);
}

// Whether a number is neither the largest float, which stands for no value, nor infinite or not a number. The accepted NiPoint3::IsOk and
// NiTransformData_f70500 ask the same three questions.
inline bool IsOk(const float& a_value)
{
    if (a_value == FLT_MAX || _isnan(a_value) || !_finite(a_value)) {
        return false;
    }
    return true;
}

// Reads the agents' transforms (they are only skipped when the number of agents differs), the history, then the arbiter's own transforms, position and last value.
void MovementTweenerArbiter::LoadGame(BSPathingStreamRead& a_stream)
{
    std::uint32_t count = 0;
    a_stream.ReadUInt32(count);
    if (count == agents._size) {
        for (std::uint32_t i = 0; i < count; ++i) {
            ReadColumns(a_stream, static_cast<TweenerAgentRecord*>(agents._data)[i].transform);
        }
    } else {
        TweenerTransform skipped;
        for (std::uint32_t i = 0; i < count; ++i) {
            ReadColumns(a_stream, skipped);
        }
    }
    history.Load(a_stream);
    ReadTransform(a_stream, tweener.unk00);
    ReadTransform(a_stream, tweener.unk34);
    if (!tweener.unk34.translate.IsOk()) {
        ClearPoint(tweener.unk34.translate);
    }
    if (!IsOk(tweener.unk34.scale)) {
        tweener.unk34.scale = 1.0f;
    }
    ReadTransform(a_stream, tweener.settings);
    a_stream.Read(tweener.position);
    a_stream.Read(tweener.unkA8);
}
