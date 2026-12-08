#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct AudLink {
    struct AudLink *next;
    struct AudLink *prev;
} AudLink;

typedef struct AudDmaBuf {
    AudLink node;
    u32 startAddr;
    u32 lastFrame;
    u8 *ptr;
} AudDmaBuf;

typedef struct {
    u8 initialized;
    AudDmaBuf *firstUsed;
    AudDmaBuf *firstFree;
} AudDmaState;

extern u32 D_8001FE00;
extern u32 D_8001FE08;
extern AudDmaState D_8004E120;
extern u8 D_8004E630[];
void alUnlink(void *);
void alLink(void *, void *);
void func_80116D80(void *, s32 *, s32);

void func_8010B354(void) {
    s32 msg;
    u32 i;
    AudDmaBuf *buf;
    AudDmaBuf *next;

    msg = 0;
    for (i = 0; i < D_8001FE08; i++) {
        func_80116D80(D_8004E630, &msg, 1);
    }
    buf = D_8004E120.firstUsed;
    while (buf != NULL) {
        next = (AudDmaBuf *)buf->node.next;
        if (buf->lastFrame + 1 < D_8001FE00) {
            if (D_8004E120.firstUsed == buf) {
                D_8004E120.firstUsed = next;
            }
            alUnlink(buf);
            if (D_8004E120.firstFree != NULL) {
                alLink(buf, D_8004E120.firstFree);
            } else {
                D_8004E120.firstFree = buf;
                buf->node.next = NULL;
                buf->node.prev = NULL;
            }
        }
        buf = next;
    }
    D_8001FE08 = 0;
    D_8001FE00++;
}

