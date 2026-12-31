// Near miss: 2.8% | control-flow
// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1603fa0 Function1603fa0
// Adapted bodies: none
#include "include/1603fa0/FreeFunction_1603fa0.h"

// Hit-tests the list of UI elements against the point, returning the first hit.
bool Function1603fa0(UIList_1603fa0* a_list, float* a_point, HitResult_1603fa0* a_out)
{
    bool found = false;
    const std::uint64_t count = (reinterpret_cast<std::uint64_t>(a_list->end) - reinterpret_cast<std::uint64_t>(a_list->elements)) >> 3;
    for (std::uint64_t i = 0; i < count; ++i) {
        UIElement_1603fa0* e = a_list->elements[i];
        if (*reinterpret_cast<void**>(e) == g_uiButton3Vftable_1603fa0) {
            const float x = a_point[0];
            const float y = a_point[1];
            if (e->unk08[0] == 0 || e->unk08[1] == 0 || e->unk08[2] == 0 ||
                (x <= e->maxX && x != e->maxX) || x < e->minX ||
                (y <= e->maxY && y != e->maxY) || y < e->minY) {
                Function15f2070(e, 0);
            } else {
                Function15f2070(e, 1);
                a_out->element = e;
                a_out->index = static_cast<std::uint32_t>(i);
                found = true;
                a_out->unk10 = 0;
                a_list->fieldC0 = static_cast<std::uint32_t>(i);
            }
        } else {
            if (e->HitTest(a_point, a_out)) {
                a_out->index = static_cast<std::uint32_t>(i);
                found = true;
                a_out->unk10 = 0;
                a_list->fieldC0 = static_cast<std::uint32_t>(i);
            }
        }
    }
    return found;
}
