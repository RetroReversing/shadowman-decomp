typedef struct {
    s32 unk00;
    s32 unk04;
    s32 unk08;
    s32 unk0C;
    s32 unk10;
    u8 mesgQueue[0x18];
    void *msgBuffer[0x14];
} GfxTaskQueue;

extern u8 D_1060D0[];
extern s32 D_800285C4;
extern s32 D_8004AEB0;
extern GfxTaskQueue gGfxTaskQueue;
extern s32 gGfxThreadId;
void osCreateMesgQueue(void *, void *, s32);
void osViSetEvent(void *, s32, s32);
void setEventMesg(s32, void *, s32);
s32 createThread(void *, s32, s32, s32);

/* Clears the gfx task queue, sets up its message queue and the events it waits on, then starts the gfx thread. Halts here if D_800285C4 is set. */
void initGfxTaskQueue(void) {
    GfxTaskQueue *queue;
    void *mesgQueue;
    queue = &gGfxTaskQueue;
    mesgQueue = &queue->mesgQueue;
    D_8004AEB0 = 0;
    queue->unk0C = 0;
    queue->unk08 = 0;
    queue->unk00 = 0;
    queue->unk04 = 0;
    queue->unk10 = 0;
    osCreateMesgQueue(mesgQueue, &queue->msgBuffer, 0x14);
    setEventMesg(4, mesgQueue, 1);
    setEventMesg(9, mesgQueue, 0);
    setEventMesg(0xE, mesgQueue, 3);
    osViSetEvent(mesgQueue, 2, 1);
    if (D_800285C4 != 0) {
        while (1) {}
    }
    gGfxThreadId = createThread(D_1060D0, 0x200, 0x7E, 4);
}
