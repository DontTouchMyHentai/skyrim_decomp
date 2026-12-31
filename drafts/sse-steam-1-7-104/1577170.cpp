// Near miss: 40.1% | register-schedule
// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1577170 BSLight::RemoveGeometryListFence
// Adapted bodies: none
#include "include/1577170/BSLight_1577170.h"

#include <intrin.h>

// Unlinks the fence item, then walks the rest of the geometry list releasing each reference.
void BSLight::RemoveGeometryListFence()
{
    BSTriShapeList& list = geomList;
    BSTriShapeListItem* item = geomListFence;
    if (item == list.head) {
        geomListFence = item->next;
        BSTriShapeListItem* next = list.head->next;
        list.head = next;
        if (!next) {
            list.tail = nullptr;
        } else {
            next->prev = nullptr;
        }
    } else if (item == list.tail) {
        geomListFence = nullptr;
        BSTriShapeListItem* prev = item->prev;
        list.tail = prev;
        if (!prev) {
            list.head = nullptr;
        } else {
            prev->next = nullptr;
        }
    } else {
        BSTriShapeListItem* prev = item->prev;
        BSTriShapeListItem* next = item->next;
        geomListFence = next;
        if (prev) {
            prev->next = next;
        }
        if (next) {
            next->prev = prev;
        }
    }
    --list.count;

    BSTriShapeListItem* cur = geomListFence;
    while (cur) {
        geomListFence = cur->next;
        if (cur->element) {
            GeomElement_1577170* el = static_cast<GeomElement_1577170*>(cur->element);
            void* ref = el->inner->ref;
            if (ref) {
                Function1569260(ref, this);
            }
            BSTriShapeListItem* node = cur;
            RefObject_1577170* out = nullptr;
            Function1569e80(&list, &out, &node);
            if (out) {
                if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&out->refCount), -1) == 1) {
                    out->DeleteThis();
                }
            }
        }
        cur = geomListFence;
    }
}
