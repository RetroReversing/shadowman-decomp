extern void func_80104458(void*,s16);
extern s32 getBlobEntrySize();
extern s32 allocCacheBlock(s32);
extern void loadBlobChunk(s16,s32,s32,s32);
extern void resetFragChannels(void);
extern void advanceBlobEntryCursor(void*);
extern void startLevelStreamLoad(u8);
typedef struct { s32 size; s32 pad; } Sz802D1F64;
typedef struct { s32 *head; s32 *count; } Hd802D1F64;
extern Sz802D1F64 D_002188A0[];
extern s32 D_80045F84, D_80045F88, gBlobSource;
extern Hd802D1F64 cameraState;

/* Loads blob blobId into cache memory, sets up the blob's header fields, then walks its entry list, running the setup for each entry type. Returns 0 if blobId is -1. */
s32 loadBlobEntryList(void *source, s16 blobId) {
    s32 entryCount, entryType;
    s32 *block;
    u8 *entry;

    if (blobId == -1) return 0;
    func_80104458(source, blobId);
    block = (s32 *)allocCacheBlock(getBlobEntrySize(source, blobId));
    loadBlobChunk(blobId, (s32)block, (s32)source, (s32)&gBlobSource);
    entry = (u8 *)(block + 4);
    resetFragChannels();
    entryCount = 0;
    cameraState.head = block;
    cameraState.count = block + 3;
    D_80045F88 = block[1];
    D_80045F84 = block[2] + (s32)entry;
    if (block[3] > 0) do {
        entryType = *(s32 *)entry;
        switch (entryType) {
        case 4:
            advanceBlobEntryCursor(entry);
            break;
        case 7:
        case 36:
        case 44:
        case 45:
        case 50:
            startLevelStreamLoad(entry[7]);
            break;
        }
        entryCount++;
        entry += D_002188A0[entryType].size;
    } while (entryCount < *cameraState.count);
    return 1;
}
