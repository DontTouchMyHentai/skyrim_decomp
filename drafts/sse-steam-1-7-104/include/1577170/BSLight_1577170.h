// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// BSLight, NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSLight::RemoveStaleGeometry, geomListFence: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTriShapeListItem, BSTriShapeList, GeomRef_1577170, GeomElement_1577170, RefObject_1577170, next, prev, element, head, tail, count, fenceItem, geomList, unknown10, unknown38, unknown70, refCount: GUESS(low) STANDIN
// Function1569260, Function1569e80: external callees, labelled in their own units
#pragma once

#include <cstdint>
#include "declarations/NiRefObject.h"

struct BSTriShapeListItem
{
    BSTriShapeListItem* next;      // 00
    BSTriShapeListItem* prev;      // 08
    void*               element;   // 10
};

// Layout-only views of the element chain the loop reads (offsets from the listing).
struct GeomRef_1577170
{
    std::uint8_t pad00[0x70];
    void* ref;                     // 70
};
struct GeomElement_1577170
{
    std::uint8_t pad00[0x128];
    GeomRef_1577170* inner;        // 128
};

class BSTriShapeList
{
public:
    BSTriShapeListItem* head;      // 00
    BSTriShapeListItem* tail;      // 08
    std::uint32_t       count;     // 10
    std::uint32_t       unknown14; // 14
    BSTriShapeListItem* fenceItem; // 18
};

class BSLight : public NiRefObject
{
public:
    virtual ~BSLight();                 // 00
    void RemoveStaleGeometry();         // compared: 0x1577170

    std::uint8_t        unknown10[0x8];   // 10
    BSTriShapeList      geomList;         // 18
    std::uint8_t        unknown38[0x30];  // 38
    BSTriShapeListItem* geomListFence;    // 68
    std::uint8_t        unknown70[0xD0];  // 70
};
static_assert(sizeof(BSLight) == 0x140, "BSLight size");

void Function1569260(void* a_shape, BSLight* a_light);                       // external: 0x1569260

// The reference the list extraction returns; only its count and deleting slot are used.
class RefObject_1577170
{
public:
    virtual ~RefObject_1577170();   // 00
    virtual void DeleteThis();      // 01
    std::uint32_t refCount;         // 08
};

void Function1569e80(BSTriShapeList* a_list, RefObject_1577170** a_out, BSTriShapeListItem** a_item);  // external: 0x1569e80
