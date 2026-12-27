/* Gfx task queue entry; the queue itself is gGfxTaskQueue. */
typedef struct GfxTaskEntry {
    s32 *task;                  /* 0x00: task data, whose first word is its type */
    s32 ctxId;                  /* 0x04: compared with viReadNextCtx1() */
    s32 unk08;
    struct GfxTaskEntry *next;  /* 0x0C */
    s32 flags;                  /* 0x10: bit 8 = waiting for the retrace */
} GfxTaskEntry;

typedef struct {
    GfxTaskEntry *current;
    GfxTaskEntry *last;
    GfxTaskEntry *head;
    GfxTaskEntry *tail;         /* same address as gGfxTaskTail */
} GfxTaskQueue;

s32 viReadNextCtx1(void);
extern GfxTaskQueue gGfxTaskQueue;
extern GfxTaskEntry *gGfxTaskTail;

/* Takes the next gfx task entry into *outEntry: the head when mode bit 1 is set,
 * otherwise the tail when it is ready; mode 3 also reports the tail in *outTail. */
void takeNextGfxTask(s32 *modeFlags, GfxTaskEntry **outEntry, GfxTaskEntry **outTail)
{
    s32 mode = *modeFlags;
    GfxTaskQueue *queue = &gGfxTaskQueue;
    GfxTaskEntry *head = queue->head;
    GfxTaskEntry *tail = queue->tail;

    if ((head != NULL) && (mode & 1)) {
        *outEntry = head;
        queue->head = head->next;
        return;
    }
    if ((tail != NULL) && (tail->ctxId != viReadNextCtx1())) {
        if (tail->flags & 8) {
            if (mode & 1) {
                *outEntry = tail;
                tail->flags &= ~8;
                gGfxTaskTail = tail->next;
            }
        } else if (mode == 3) {
            *outTail = tail;
            *outEntry = tail;
            gGfxTaskTail = tail->next;
        }
    }
}
