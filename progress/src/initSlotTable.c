typedef struct {
    u16 list0Count;
    u16 list1Count;
    u16 entryCount;
    u16 pad;
    void **list0[16];
    void **list1[16];
    void *entries;
} SlotTable;
extern SlotTable gSlotTable;
extern void **gSlotListHeads[];
extern s32 D_100540;
extern s32 gSlotPool;
void *allocZeroed(s32, s32, s32 *);
s32 countListNodes(void **);
void *memcpy(void *, const void *, u32);

/* Sets up the slot table: allocates 100 zeroed entries, counts both free lists, records the nodes of each list, and copies in the template entries. */
void initSlotTable(void)
{
    void **p;
    s16 i;

    gSlotTable.entryCount = 0x64;
    gSlotTable.entries = allocZeroed(0x7D0, 3, &D_100540);
    gSlotTable.list0Count = countListNodes(gSlotListHeads[0]);
    gSlotTable.list1Count = countListNodes(gSlotListHeads[1]);
    p = gSlotListHeads[0];
    for (i = 0; i < gSlotTable.list0Count; i++)
    {
        gSlotTable.list0[i] = p;
        p = (void **)*p;
    }
    p = gSlotListHeads[1];
    for (i = 0; i < gSlotTable.list1Count; i++)
    {
        gSlotTable.list1[i] = p;
        p = (void **)*p;
    }
    memcpy(gSlotTable.entries, &gSlotPool, gSlotTable.entryCount * 0x14);
}
