#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct ListNode744 {
    union { u32 word; struct { u16 flags, index; } parts; } header;
    u32 unused;
    struct ListNode744 *next;
} ListNode744;
typedef struct Entry744 {
    u32 data[5];
    struct Entry744 *link;
} Entry744;
extern ListNode744 *volatile D_80058E04;
extern union { s32 value; struct { u16 high, low; } parts; } D_80058E08;
extern s32 D_80058E0C;
extern Entry744 D_80056A00[];

void func_8021E744(ListNode744 *node) {
    u16 index;
    ListNode744 *oldHead;
    Entry744 *table;
    Entry744 *slot;
    ListNode744 *it = D_80058E04;
    if (it == NULL)
        goto insert;
loop:
    if (it != node) {
        it = it->next;
        if (it != NULL)
            goto loop;
    }
    if (it != NULL)
        goto found;
insert:
    oldHead = D_80058E04;
    index = D_80058E08.parts.low;
    D_80058E04 = node;
    node->next = oldHead;
    node->header.parts.index = index;
    node->header.word &= 0xFF80FFFF;
    D_80058E0C += 7;
    D_80056A00[D_80058E08.value].link = NULL;
    return;
found:
    table = D_80056A00;
    slot = table + D_80058E08.value;
    {
        u16 newIndex;
        newIndex = D_80058E08.parts.low;
        slot->link = table + node->header.parts.index;
        node->header.parts.index = newIndex;
    }
}

