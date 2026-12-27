s32 evictOldestBlob();
void addBlobRequester(void *arg0, s32 *arg1);
void loadModelFromArchive();
extern char gBlobDirectory[];
extern s32 frameCounter;
extern char gBlobSlots[];

typedef struct {
    u16 flags;
    s32 time;
    s32 *data;
    char pad[0x1C];
} BlobSlot;

/* Returns the data for blob blobIndex. A resident blob is reused; otherwise it is loaded from the blob directory, evicting the oldest blob when the load fails. */
void getBlobData(s16 blobIndex, s32 *outData)
{
    BlobSlot *slots = (BlobSlot *) gBlobSlots;
    BlobSlot *slot = &slots[blobIndex];

    if (slot->flags & 1) {
        addBlobRequester(slot, outData);
        *outData = *slot->data;
        slot->time = frameCounter;
        return;
    }
    for (;;) {
        addBlobRequester(slot, outData);
        loadModelFromArchive(gBlobDirectory, blobIndex, -1, outData, 0, ((blobIndex + 0x1F4) << 8) | 3);
        if (*outData != 0) {
            slot->flags |= 3;
            slot->time = frameCounter;
            return;
        }
        if (!(evictOldestBlob() & 0xFF) || (slot->flags & 1)) {
            return;
        }
    }
}
