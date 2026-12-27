#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

M2C_UNK unpackBlobChunks(s32, s32, s32, s32);
s32 readWordAt(s32);
M2C_UNK osRecvMesg(M2C_UNK *, void **, M2C_UNK);
M2C_UNK osSendMesg(s32, M2C_UNK, M2C_UNK);
M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK);
extern M2C_UNK gBlobLoadQueue;
extern M2C_UNK gBlobLoadMsgs;
extern M2C_UNK gBlobSource;
extern M2C_UNK gBlobAckMsgs;

/* Thread entry for blob loading: waits on the load queue, unpacks each requested blob chunk from its table entry, then acknowledges the request. */ void blobLoaderThread(void) {
    void *msg;
    s32 *blobBase;
    s32 entryOffset;
    s32 chunkAddr;
    s32 ackValue;

    ackValue = 0x0C0DFACE;
    osCreateMesgQueue(&gBlobLoadQueue, &gBlobLoadMsgs, 0xA);
    osCreateMesgQueue(&gBlobSource, &gBlobAckMsgs, 0xA);
    for (;;) {
        osRecvMesg(&gBlobLoadQueue, &msg, 1);
        blobBase = M2C_FIELD(msg, s32 **, 0);
        entryOffset = M2C_FIELD(msg, s16 *, 0xE) * 0xC;
        chunkAddr = readWordAt(*blobBase + entryOffset) + *blobBase;
        unpackBlobChunks(chunkAddr, M2C_FIELD(msg, s32 *, 4), readWordAt(*blobBase + entryOffset + 8), readWordAt(*blobBase + entryOffset + 4));
        osSendMesg(M2C_FIELD(msg, s32 *, 0x14), ackValue, 1);
    }
}
