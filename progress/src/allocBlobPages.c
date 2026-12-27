typedef struct { u16 a; u16 b; u8 *data; } E230AA8;
void memsetBytes(u8 *, s32, s32);
extern E230AA8 *gBlobRowTable;
extern s32 D_80059898;
extern u32 gBlobRowCount;

/* Finds pageCount consecutive free 256-byte pages, claims them for ownerId, and returns the first page's data zeroed to size bytes; 0 if none fit. */ u8 *allocBlobPages(u32 size, s16 ownerId)
{
    u16 pageCount;
    u32 startPage;
    u32 pageOffset;
    u8 allFree;

    pageCount = (size + 0xFF) >> 8;
    D_80059898 = 0;
    for (startPage = 0; startPage < gBlobRowCount; startPage++) {
    }
    for (startPage = 0; startPage < gBlobRowCount; startPage++) {
        if (gBlobRowTable[startPage].a == 0xFFFF) {
            allFree = 1;
            for (pageOffset = 0; pageOffset < pageCount; pageOffset++) {
                if (gBlobRowTable[startPage + pageOffset].a != 0xFFFF) {
                    allFree = 0;
                }
            }
            if (allFree) {
                for (pageOffset = 0; pageOffset < pageCount; pageOffset++) {
                    gBlobRowTable[startPage + pageOffset].a = ownerId;
                    gBlobRowTable[startPage + pageOffset].b = pageCount;
                }
                memsetBytes(gBlobRowTable[startPage].data, 0, size);
                return gBlobRowTable[startPage].data;
            }
        }
    }
    return 0;
}

