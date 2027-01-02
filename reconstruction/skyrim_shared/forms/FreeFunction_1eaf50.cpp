// Source exposure: mixed (the pinned image listing; through the included merged headers community declarations, CrashLogger PDB names, the executable's run-time type information and sibling sources).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1eaf50 LoadModelTextures
// CI hash: 0x1eaf50 ?LoadModelTextures@@YAXPEAPEAUModelTexture@@PEAGPEAPEAUModelAddon@@PEAEPEAVTESFile@@@Z
// Adapted bodies: none of its own; the array bodies come through bscore/BSScrapArray.h, credited there
#include "FreeFunction_1eaf50.h"

// Reads the two lists of the current subrecord and appends them to those of the model; a list that is there already is copied
// into a larger one first.
void LoadModelTextures(ModelTexture** a_textures, std::uint16_t* a_numTextures, ModelAddon** a_addons, std::uint8_t* a_numAddons, TESFile* a_file)
{
    BSScrapArray<ModelTexture> textures;
    BSScrapArray<ModelAddon>   addons;
    ReadModelTextures1ebac0(textures, addons, a_file);
    std::uint32_t firstTexture = 0;
    if (*a_textures && *a_numTextures != 0) {
        if (!textures.empty()) {
            ModelTexture* const grown = new ModelTexture[*a_numTextures + textures.size()];
            for (std::uint32_t i = 0; i < *a_numTextures; ++i) {
                grown[i] = (*a_textures)[i];
            }
            firstTexture = *a_numTextures;
            delete[] *a_textures;
            *a_textures = grown;
        }
    }
    if (!*a_textures && !textures.empty()) {
        *a_textures = new ModelTexture[textures.size()];
    }
    for (std::uint32_t i = 0; i < textures.size(); ++i) {
        ModelTexture& place = (*a_textures)[firstTexture + i];
        place = textures.data()[i];
    }
    *a_numTextures += static_cast<std::uint16_t>(textures.size());
    std::uint32_t firstAddon = 0;
    if (*a_addons && *a_numAddons != 0) {
        if (!addons.empty()) {
            ModelAddon* const grown = new ModelAddon[*a_numAddons + addons.size()];
            for (std::uint32_t i = 0; i < *a_numAddons; ++i) {
                grown[i] = (*a_addons)[i];
            }
            firstAddon = *a_numAddons;
            delete[] *a_addons;
            *a_addons = grown;
        }
    }
    if (!*a_addons && !addons.empty()) {
        *a_addons = new ModelAddon[addons.size()];
    }
    for (std::uint32_t i = 0; i < addons.size(); ++i) {
        (*a_addons)[firstAddon + i] = addons.data()[i];
    }
    *a_numAddons += static_cast<std::uint8_t>(addons.size());
}
