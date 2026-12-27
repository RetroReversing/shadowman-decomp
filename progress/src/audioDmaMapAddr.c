typedef struct AMDMABuffer {
    struct AMDMABuffer *next;
    struct AMDMABuffer *prev;
    u32 startAddr;
    s32 lastFrame;
    u8 *ptr;
} AMDMABuffer;

typedef struct {
    u8 initialized;
    AMDMABuffer *firstUsed;
    AMDMABuffer *firstFree;
} AMDMAState;

typedef struct { u8 pad[0x14]; } AMIOMsg;

extern void alLink(void *, void *);
extern void alUnlink(void *);
extern s32 dmaQueueTransfer(void *, s32, s32, u32, void *, s32, void *);
extern s32 osVirtualToPhysical(void *);
extern s32 gAudioFrame;
extern s32 gAudioDmaMsgCount;
extern s32 gAudioRomBase;
extern AMDMAState gAudioDmaState;
extern u8 gAudioDmaQueue[];
extern AMIOMsg gAudioDmaMsgs[];

/* Returns a RAM pointer for a ROM address. Reuses a cached 0x300-byte buffer that covers the range, otherwise takes the
 * first free buffer, DMAs the 0x300 bytes starting at addr into it, and returns the pointer. */
s32 audioDmaMapAddr(s32 addr, s32 len) {
    u8 *foundBuffer;
    s32 delta;
    s32 endAddr;
    s32 buffEnd;
    AMDMABuffer *dmaPtr;
    AMDMABuffer *lastDmaPtr;

    lastDmaPtr = 0;
    addr += gAudioRomBase;
    dmaPtr = gAudioDmaState.firstUsed;
    endAddr = addr + len;

    if ((addr & 0xF0000000) == 0x80000000) {
        return osVirtualToPhysical((void *)addr);
    }

    while (dmaPtr) {
        buffEnd = dmaPtr->startAddr + 0x300;
        if (dmaPtr->startAddr > addr) {
            break;
        } else if (endAddr <= buffEnd) {
            dmaPtr->lastFrame = gAudioFrame;
            foundBuffer = dmaPtr->ptr + addr - dmaPtr->startAddr;
            return osVirtualToPhysical(foundBuffer);
        }
        lastDmaPtr = dmaPtr;
        dmaPtr = dmaPtr->next;
    }

    dmaPtr = gAudioDmaState.firstFree;
    gAudioDmaState.firstFree = dmaPtr->next;
    alUnlink(dmaPtr);

    if (lastDmaPtr) {
        alLink(dmaPtr, lastDmaPtr);
    } else if (gAudioDmaState.firstUsed) {
        lastDmaPtr = gAudioDmaState.firstUsed;
        gAudioDmaState.firstUsed = dmaPtr;
        dmaPtr->next = lastDmaPtr;
        dmaPtr->prev = 0;
        lastDmaPtr->prev = dmaPtr;
    } else {
        gAudioDmaState.firstUsed = dmaPtr;
        dmaPtr->next = 0;
        dmaPtr->prev = 0;
    }

    foundBuffer = dmaPtr->ptr;
    delta = addr & 0x1;
    addr -= delta;
    dmaPtr->startAddr = addr;
    dmaPtr->lastFrame = gAudioFrame;

    dmaQueueTransfer(&gAudioDmaMsgs[gAudioDmaMsgCount++], 1, 0, addr, foundBuffer, 0x300, gAudioDmaQueue);

    return osVirtualToPhysical(foundBuffer) + delta;
}
