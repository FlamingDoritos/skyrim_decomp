// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x111fd0 MakeShared111fd0
// CI hash: 0x111fd0 ?MakeShared111fd0@@YAPEAV?$shared_ptr@UShared369ad10@@@std@@XZ
// 0x1125f0 MakeShared1125f0
// CI hash: 0x1125f0 ?MakeShared1125f0@@YAPEAV?$shared_ptr@UShared369ad10@@@std@@XZ
// 0x1126d0 MakeShared1126d0
// CI hash: 0x1126d0 ?MakeShared1126d0@@YAPEAV?$shared_ptr@UShared369ad10@@@std@@XZ
// 0x1159a0 MakeShared1159a0
// CI hash: 0x1159a0 ?MakeShared1159a0@@YAPEAV?$shared_ptr@UShared369ad38@@@std@@XZ
// 0x115e30 MakeShared115e30
// CI hash: 0x115e30 ?MakeShared115e30@@YAPEAV?$shared_ptr@UShared369ad38@@@std@@XZ
// 0x115eb0 MakeShared115eb0
// CI hash: 0x115eb0 ?MakeShared115eb0@@YAPEAV?$shared_ptr@UShared369ad38@@@std@@XZ
// 0x1253f0 MakeShared1253f0
// CI hash: 0x1253f0 ?MakeShared1253f0@@YAPEAV?$shared_ptr@UShared369ae40@@@std@@XZ
// 0x125720 MakeShared125720
// CI hash: 0x125720 ?MakeShared125720@@YAPEAV?$shared_ptr@UShared369ae40@@@std@@XZ
// 0x125750 MakeShared125750
// CI hash: 0x125750 ?MakeShared125750@@YAPEAV?$shared_ptr@UShared369ae40@@@std@@XZ
#include "FreeFunction_111fd0.h"

// Each makes an empty shared pointer in static storage.
std::shared_ptr<Shared369ad10>* MakeShared111fd0()
{
    return new (&g_shared369ad10) std::shared_ptr<Shared369ad10>();
}

std::shared_ptr<Shared369ad10>* MakeShared1125f0()
{
    return new (&g_shared369ad10) std::shared_ptr<Shared369ad10>();
}

std::shared_ptr<Shared369ad10>* MakeShared1126d0()
{
    return new (&g_shared369ad10) std::shared_ptr<Shared369ad10>();
}

std::shared_ptr<Shared369ad38>* MakeShared1159a0()
{
    return new (&g_shared369ad38) std::shared_ptr<Shared369ad38>();
}

std::shared_ptr<Shared369ad38>* MakeShared115e30()
{
    return new (&g_shared369ad38) std::shared_ptr<Shared369ad38>();
}

std::shared_ptr<Shared369ad38>* MakeShared115eb0()
{
    return new (&g_shared369ad38) std::shared_ptr<Shared369ad38>();
}

std::shared_ptr<Shared369ae40>* MakeShared1253f0()
{
    return new (&g_shared369ae40) std::shared_ptr<Shared369ae40>();
}

std::shared_ptr<Shared369ae40>* MakeShared125720()
{
    return new (&g_shared369ae40) std::shared_ptr<Shared369ae40>();
}

std::shared_ptr<Shared369ae40>* MakeShared125750()
{
    return new (&g_shared369ae40) std::shared_ptr<Shared369ae40>();
}
