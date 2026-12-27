void *findPageTableEntry();
s32 listRemove();
s32 releaseTlbSlot();
extern char gDmaManager[];

/* Takes the first entry off the DMA page list, releases its TLB slot, and clears its page-table mapping if it has one. Returns the released entry. */
void *releasePageEntry(void) {
    char *manager = gDmaManager;
    void *entry = *(void **)((s8 *)manager + 0x1378);
    do {
        listRemove(manager + 0x1378, entry);
    } while (0);
    releaseTlbSlot(entry);
    if (*(const u16 *)((s8 *)entry + 8) != 0xFFFF) {
        void *pageTable = findPageTableEntry(*(const u16 *)((s8 *)entry + 8));
        *(u8 *)(*(const s32 *)((s8 *)pageTable + 0x10) + (*(const u16 *)((s8 *)entry + 8) - *(const u16 *)((s8 *)pageTable + 4))) = 0xFF;
        *(u16 *)((s8 *)entry + 8) = 0xFFFF;
    }
    *(s32 *)((s8 *)entry + 0xC) = 0;
    return entry;
}
