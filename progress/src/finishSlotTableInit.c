void initSlotPool(void); u8 *memcpy(u8 *,u8 *,s32);
typedef struct Node { struct Node *next; } Node;
typedef struct { u16 n0, n1, n2, pad; Node *a[16]; Node *b[16]; u8 *data; } S_4A510;
extern S_4A510 gSlotTable; extern u8 gSlotPool[]; extern Node gSlotListHeads, D_8004AD7C;
/* Finishes slot table setup during level load: copies the slot template, then links the first and second slot lists to their entries. */ void finishSlotTableInit(void) {
    s16 idx; Node *cursor;
    initSlotPool();
    memcpy(gSlotPool, gSlotTable.data, gSlotTable.n2 * 0x14);
    cursor = &gSlotListHeads;
    for (idx = 0; idx < gSlotTable.n0; idx++) { cursor->next = gSlotTable.a[idx]; cursor = cursor->next; }
    cursor = &D_8004AD7C;
    for (idx = 0; idx < gSlotTable.n1; idx++) { cursor->next = gSlotTable.b[idx]; cursor = cursor->next; }
}
