typedef struct {
    u16 id;
    s16 x;
    s32 key;
} BlobRow;
extern BlobRow *gBlobRowTable;
extern u32 gBlobRowCount;

/* Frees every blob row that shares the id of the first row whose key matches. */
void freeBlobRowsByKey(s32 key) {
    u32 i;
    for (i = 0; i < gBlobRowCount; i++) {
        if (gBlobRowTable[i].key == key) {
            u16 id = gBlobRowTable[i].id;
            for (i = 0; i < gBlobRowCount; i++) {
                if (gBlobRowTable[i].id == id) {
                    gBlobRowTable[i].id = 0xFFFF;
                    gBlobRowTable[i].x = 0;
                }
            }
            return;
        }
    }
}
