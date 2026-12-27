typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
#define NULL ((void *)0)

typedef struct {
    u32 relocHi : 9;
    u32 relocFlag : 7;
    u32 relocLo : 16;
    u32 unk4;
    u32 data;
    u32 ptr;
} BlobEntry;

typedef struct {
    u16 flags;
    u16 unk2;
    u32 timestamp;
    u8 owners[0x20];
} BlobSlot;

extern u32 blobEntryCount;
extern u8 gBlobDirectory[];
extern u8 gBlobSource[];
extern u32 frameCounter;
extern BlobSlot gBlobSlots[];

s32 getBlobEntrySize(void *, s16);
void *allocBlobPages(s32, u16);
void addBlobRequester(BlobSlot *, void **);
void loadBlobChunk(s16, void *, void *, void *);
u8 evictOldestBlob(void);

/* Loads a blob into memory once (reusing it while it is loaded), relocates its entries and returns the entry count, or 0 when no memory can be freed. */
u32 loadBlobResource(s16 blobId, void **outPtr) {
    BlobEntry *blob;
    u32 entryIndex;

    while (!(gBlobSlots[blobId].flags & 1)) {
        blob = allocBlobPages(getBlobEntrySize(gBlobDirectory, blobId), blobId);
        addBlobRequester(&gBlobSlots[blobId], outPtr);
        if (blob != NULL) {
            *outPtr = blob;
            loadBlobChunk(blobId, blob, gBlobDirectory, gBlobSource);
            blobEntryCount = blob->data >> 4;
            for (entryIndex = 0; entryIndex < blobEntryCount; entryIndex++) {
                if (blob[entryIndex].data != 0) {
                    blob[entryIndex].data += ((u32)blob >> 1) << 1;
                }
                blob[entryIndex].ptr += (u32)blob;
                blob[entryIndex].relocFlag = 0;
            }
            gBlobSlots[blobId].flags |= 1;
            gBlobSlots[blobId].timestamp = frameCounter;
            return blobEntryCount;
        }
        if (!evictOldestBlob()) {
            *outPtr = NULL;
            break;
        }
    }
    return 0;
}
