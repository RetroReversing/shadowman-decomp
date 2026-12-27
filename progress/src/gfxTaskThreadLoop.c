extern s32 gFrameMesgQueue;
void advanceGfxTaskFrame(void);
void haltAfterControllerPakCheck(void);
void finishCurrentGfxTask(void);
void completeQueuedGfxTask(void);
void queueGfxTask(void *);
void pumpGfxTaskQueue(void);
s32 osRecvMesg(void *, void **, s32);

/* Thread loop for the gfx task queue: waits for a message, dispatches it to its handler, then runs the per-message follow-up forever. */ void gfxTaskThreadLoop(void) {
    void *message;

    for (;;) {
        osRecvMesg(&gFrameMesgQueue, &message, 1);
        switch ((s32)message) {
        case 1: finishCurrentGfxTask(); break;
        case 0: completeQueuedGfxTask(); break;
        case 2: advanceGfxTaskFrame(); break;
        case 3: haltAfterControllerPakCheck(); break;
        default: queueGfxTask(message); break;
        }
        pumpGfxTaskQueue();
    }
}
