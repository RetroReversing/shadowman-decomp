/* Claims free pages in the controller pak file table for one file, links them into a chain and returns the first page. */
s32 writePfsBlockRun(u8 *, s32, s32, u8);

s32 pfsDeclearPage(u8 *pfs, u16 *fat, s32 pagesNeeded, s32 *firstPageOut, u8 bank, s32 *pagesUsedOut, s32 *lastPageOut) {
    u8 buf[0x20];
    s32 result;
    s32 firstSearchPage;
    s32 i;
    s32 prevPage;
    s32 firstFound;
    s32 k;

    result = 0;
    firstSearchPage = 1;
    if (bank == 0) {
        firstSearchPage = *(s32 *)(pfs + 0x60);
    }
    i = firstSearchPage;
    for (; i < 0x80; i++) {
        if (fat[i] == 3) {
            break;
        }
    }
    if (i == 0x80) {
        *firstPageOut = -1;
        return result;
    }
    {
        s32 n = 0x1F;
        u8 *p = &buf[0x1F];
        do {
            *p = 0;
            n--;
            p--;
        } while (n >= 0);
    }
    *pagesUsedOut = 1;
    prevPage = i;
    k = prevPage;
    i = prevPage + 1;
    for (; *pagesUsedOut < pagesNeeded && i < 0x80; i++) {

            if (fat[i] == 3) {
                u8 *p = (u8 *)(fat + prevPage);
                p[0] = bank;
                p[1] = i;
                result = writePfsBlockRun(pfs, prevPage, (s32)buf, bank & 0xFF);
                if (result != 0) {
                    return result;
                }
                (*pagesUsedOut)++;
                prevPage = i;
            }
}
    *firstPageOut = k;
    if (i == 0x80 && *pagesUsedOut < pagesNeeded) {
        *lastPageOut = prevPage;
        return result;
    }
    {
        u16 *q = fat + prevPage;
        *q = 1;
    }
    result = writePfsBlockRun(pfs, prevPage, (s32)buf, bank);
    *lastPageOut = 0;
    return result;
}
