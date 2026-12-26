// Source exposure: mixed (this project's unit for 0x52ed50; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// CountedObject1578890, ObjectNode1578890, ObjectList1578890: GUESS(low) STANDIN
// DeleteThis, refCount, ReleaseObject, held, object, _InterlockedDecrement, next, prev, RemoveAll, TakeNext, a_cursor, node, head, tail, count, cursor: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

// The counting base of the objects.
class CountedObject1578890
{
public:
    virtual ~CountedObject1578890();  // 00
    virtual void DeleteThis();        // 01

    long refCount;  // 08
};

struct ObjectNode1578890
{
    // Lets go of the object, when there is one.
    void ReleaseObject()
    {
        CountedObject1578890* const held = object;
        if (held) {
            object = nullptr;
            // atomic: several threads hold an object
            if (_InterlockedDecrement(&held->refCount) == 0) {
                held->DeleteThis();
            }
        }
    }

    ObjectNode1578890*    next;    // 00
    ObjectNode1578890*    prev;    // 08
    CountedObject1578890* object;  // 10
};

class ObjectList1578890
{
public:
    void RemoveAll();  // compared: 0x1578890

    // Gives the node at the cursor and moves the cursor on.
    static ObjectNode1578890* TakeNext(ObjectNode1578890*& a_cursor)
    {
        ObjectNode1578890* const node = a_cursor;
        a_cursor = a_cursor->next;
        return node;
    }

    ObjectNode1578890* head;   // 00
    ObjectNode1578890* tail;   // 08
    std::uint32_t      count;  // 10
};
