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
extern union { s32 value; struct { u16 high, low; } parts; } effectPoolCount;
extern s32 D_80058E0C;
extern Entry744 effectSlotTable[];

/* Links an effect node into the active list. A node already on the list gets its slot-table link moved to the current pool slot and takes the new pool index; a new node is pushed at the head with that index. */
void linkEffectNode(ListNode744 *node) {
    u16 index;
    ListNode744 *oldHead;
    Entry744 *table;
    Entry744 *slot;
    ListNode744 *cursor = D_80058E04;
    if (cursor == NULL)
        goto insert;
loop:
    if (cursor != node) {
        cursor = cursor->next;
        if (cursor != NULL)
            goto loop;
    }
    if (cursor != NULL)
        goto found;
insert:
    oldHead = D_80058E04;
    index = effectPoolCount.parts.low;
    D_80058E04 = node;
    node->next = oldHead;
    node->header.parts.index = index;
    node->header.word &= 0xFF80FFFF;
    D_80058E0C += 7;
    effectSlotTable[effectPoolCount.value].link = NULL;
    return;
found:
    table = effectSlotTable;
    slot = table + effectPoolCount.value;
    {
        u16 newIndex;
        newIndex = effectPoolCount.parts.low;
        slot->link = table + node->header.parts.index;
        node->header.parts.index = newIndex;
    }
}
