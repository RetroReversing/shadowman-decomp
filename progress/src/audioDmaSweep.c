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

extern u32 gAudioFrame;
extern u32 gAudioDmaMsgCount;
extern AudDmaState gAudioDmaState;
extern u8 gAudioDmaQueue[];
void alUnlink(void *);
void alLink(void *, void *);
void osRecvMesg(void *, s32 *, s32);

/* Per audio frame: drains the DMA completion messages, then moves buffers unused for a frame from the used list back to the free list. */ void audioDmaSweep(void) {
    s32 doneMsg;
    u32 i;
    AudDmaBuf *dmaBuf;
    AudDmaBuf *next;

    doneMsg = 0;
    for (i = 0; i < gAudioDmaMsgCount; i++) {
        osRecvMesg(gAudioDmaQueue, &doneMsg, 1);
    }
    dmaBuf = gAudioDmaState.firstUsed;
    while (dmaBuf != NULL) {
        next = (AudDmaBuf *)dmaBuf->node.next;
        if (dmaBuf->lastFrame + 1 < gAudioFrame) {
            if (gAudioDmaState.firstUsed == dmaBuf) {
                gAudioDmaState.firstUsed = next;
            }
            alUnlink(dmaBuf);
            if (gAudioDmaState.firstFree != NULL) {
                alLink(dmaBuf, gAudioDmaState.firstFree);
            } else {
                gAudioDmaState.firstFree = dmaBuf;
                dmaBuf->node.next = NULL;
                dmaBuf->node.prev = NULL;
            }
        }
        dmaBuf = next;
    }
    gAudioDmaMsgCount = 0;
    gAudioFrame++;
}
