// Source exposure: mixed (this project's unit for 0x854550; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
// 0x851f50 SendActors851f50
#include "FreeFunction_851f50.h"

// Resolves each actor handle in the items of the one table and hands it to the sink.
void SendActors851f50(void*, Sink_854550* a_sink, void*, void*)
{
    Table_854550* const table = g_actorTable3254a78;
    for (std::uint32_t i = 0; i < table->count; ++i) {
        Item_854550* const item = table->items[i];
        if (item == nullptr) {
            continue;
        }
        for (std::uint32_t j = 0; j < item->count; ++j) {
            const SubEntry_854550* const entries = item->entries;
            const ActorSmartPtr_854550   actor(BSPointerHandle<Actor_854550>{ entries[j].handle });
            if (actor) {
                a_sink->Dispatch(&Callback_854550, actor->GetHandle().value, nullptr);
            }
        }
    }
}
