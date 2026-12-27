s32 completeGfxTask(void *);
s32 osSpTaskYielded(s32);

typedef struct GfxTask {
    s32 task;
    s32 framebuffer;
    s32 doneQueue;
    struct GfxTask *next;
    s32 flags;
} GfxTask;

typedef struct {
    GfxTask *cur;
    s32 unk4;
    s32 unk8;
    GfxTask *head;
} GfxTaskQueue;

extern GfxTaskQueue gGfxTaskQueue;
extern GfxTask *gGfxTaskTail;

/* Takes the running task off the queue. A task that yields (bit 4) and is still
 * unfinished goes back to the head of the queue, flagged as yielded (bit 8). Anything
 * else clears the running flag and completes the task. */
void finishCurrentGfxTask(void) {
    GfxTask *node;

    node = gGfxTaskQueue.cur;
    gGfxTaskQueue.cur = 0;
    if ((node->flags & 4) && osSpTaskYielded(node->task) != 0) {
        node->flags = (node->flags & ~4) | 8;
        if (gGfxTaskQueue.head != 0) {
            node->next = gGfxTaskQueue.head;
        } else {
            node->next = 0;
        }
        gGfxTaskTail = node;
    } else {
        node->flags &= ~1;
        completeGfxTask(node);
    }
}
