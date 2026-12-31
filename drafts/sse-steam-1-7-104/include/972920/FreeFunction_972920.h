// Source exposure: mixed (the executable's run-time type information; the pinned image listing; declarations from the included header).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FxResponseArgsBase_972920, values: GUESS(low) STANDIN
// FxValueArray, MemoryHeap_904680, g_memoryHeap_904680, DestroyItems_905220: from the included header, labelled there
#pragma once

#include "skyrim/interface/FxResponseArgsList_904680.h"

// The base whose destructor releases the value array; the second copy of that destructor.
class FxResponseArgsBase_972920
{
public:
    FxResponseArgsBase_972920();  // emission helper, not compared
    virtual ~FxResponseArgsBase_972920();  // compared: 0x972920

    FxValueArray values;  // 08
};
static_assert(sizeof(FxResponseArgsBase_972920) == 0x20, "the size the destructor's class holds");
