extern char gGfxTaskQueue[];
extern void *gGfxFrameTask;

/* Queues a gfx task node: type 2 becomes the frame task, and type 1 is chained onto the pending queue list. */ void queueGfxTask(void *task) {
    s32 *header;
    s32 taskType;
    void **queue;

    header = *(s32 **)task;
    ((s32 *)task)[3] = 0;
    taskType = *header;
    if (taskType == 2) {
        gGfxFrameTask = task;
        return;
    }
    if (taskType == 1) {
        queue = (void **)gGfxTaskQueue;
        if (queue[3] != 0) {
            ((void **)queue[3])[3] = task;
            return;
        }
        queue[3] = task;
    }
}
