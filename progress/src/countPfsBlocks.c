s32 pfsSyncIndexTable(void *, u16 (*)[], s32, s32);
s32 pfsVerifyRamBlock();
/* Counts the entries equal to 3 in the controller pak's index tables for the open file, one 128-entry page at a time, and stores the count in 256-byte units into sizeOut. Returns 5 if the pak isn't ready, 2 if it's busy, or the sync error code. */ s32 countPfsBlocks(void *pfs, s32 *sizeOut) {
    u16 indexPage[128];
    s32 count = 0;
    s32 page;
    s32 result;
    if (!(*(s32 *)pfs & 1)) return 5;
    if (pfsVerifyRamBlock(pfs) == 2) return 2;
    page = 0;
    if ((u32)count < *(u8 *)((u8 *)pfs + 0x64)) {
        do {
            result = pfsSyncIndexTable(pfs, (u16 (*)[])indexPage, 0, page & 0xFF);
            if (result != 0) return result;
            {
                s32 firstIndex = (page & 0xFF) == 0 ? *(s32 *)((u8 *)pfs + 0x60) : 1;
                s32 index = firstIndex;
                while (index < 0x80) {
                    if (indexPage[index] == 3) count++;
                    index++;
                }
            }
            page++;
        } while ((u8)page < *(u8 *)((u8 *)pfs + 0x64));
    }
    *sizeOut = count << 8;
    return 0;
}
