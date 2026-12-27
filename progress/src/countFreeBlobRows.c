extern s32 gBlobRowTable;
extern s32 gBlobRowCount;

/* Counts the free blob rows (first halfword 0xFFFF), skipping row 0, and returns the count shifted left by 8. */
s32 countFreeBlobRows(void) {
    s32 remaining;
    s32 freeCount;
    char *row;

    remaining = gBlobRowCount;
    remaining -= 1;
    freeCount = 0;
    if (remaining != 0) {
        row = (remaining * 8) + gBlobRowTable;
        for (;;) {
            remaining -= 1;
            if (*(u16 *)row == 0xFFFF) {
                freeCount += 1;
                row -= 8;
                if (remaining != 0) {
                    continue;
                }
            }
            break;
        }
    }
    return freeCount << 8;
}
