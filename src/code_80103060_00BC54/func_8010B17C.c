#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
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
extern s32 func_80106240(void *, s32, s32, u32, void *, s32, void *);
extern s32 func_801176C0(void *);
extern s32 D_8001FE00;
extern s32 D_8001FE08;
extern s32 D_8004AEA8;
extern AMDMAState D_8004E120;
extern u8 D_8004E630[];
extern AMIOMsg D_8004E648[];

s32 func_8010B17C(s32 addr, s32 len) {
    u8 *foundBuffer;
    s32 delta;
    s32 endAddr;
    s32 buffEnd;
    AMDMABuffer *dmaPtr;
    AMDMABuffer *lastDmaPtr;

    lastDmaPtr = 0;
    addr += D_8004AEA8;
    dmaPtr = D_8004E120.firstUsed;
    endAddr = addr + len;

    if ((addr & 0xF0000000) == 0x80000000) {
        return func_801176C0((void *)addr);
    }

    while (dmaPtr) {
        buffEnd = dmaPtr->startAddr + 0x300;
        if (dmaPtr->startAddr > addr) {
            break;
        } else if (endAddr <= buffEnd) {
            dmaPtr->lastFrame = D_8001FE00;
            foundBuffer = dmaPtr->ptr + addr - dmaPtr->startAddr;
            return func_801176C0(foundBuffer);
        }
        lastDmaPtr = dmaPtr;
        dmaPtr = dmaPtr->next;
    }

    dmaPtr = D_8004E120.firstFree;
    D_8004E120.firstFree = dmaPtr->next;
    alUnlink(dmaPtr);

    if (lastDmaPtr) {
        alLink(dmaPtr, lastDmaPtr);
    } else if (D_8004E120.firstUsed) {
        lastDmaPtr = D_8004E120.firstUsed;
        D_8004E120.firstUsed = dmaPtr;
        dmaPtr->next = lastDmaPtr;
        dmaPtr->prev = 0;
        lastDmaPtr->prev = dmaPtr;
    } else {
        D_8004E120.firstUsed = dmaPtr;
        dmaPtr->next = 0;
        dmaPtr->prev = 0;
    }

    foundBuffer = dmaPtr->ptr;
    delta = addr & 0x1;
    addr -= delta;
    dmaPtr->startAddr = addr;
    dmaPtr->lastFrame = D_8001FE00;

    func_80106240(&D_8004E648[D_8001FE08++], 1, 0, addr, foundBuffer, 0x300, D_8004E630);

    return func_801176C0(foundBuffer) + delta;
}

