s32 alSetIntState();
extern char gGfxTaskQueue[];
/* Fills in a task node and pushes it onto the head of the task queue, with interrupts disabled while the list is changed. */ void enqueueAudioTaskNode(void *arg0, s32 arg1, s32 arg2) {
    unsigned int savedIntState;
    char *queue;
    void *oldHead;
    void *head;
    do { savedIntState = alSetIntState(1);
    queue = gGfxTaskQueue;
    ((volatile s32 *)arg0)[0] = arg2;
    ((volatile s32 *)arg0)[1] = arg1;
    oldHead = *(void *volatile *)(queue + 0x10);
    ((void **)arg0)[2] = oldHead;
    ((s32 *)arg0)[3] = 0;
    head = *(void **)(queue + 0x10);
    if (head != 0) {
        ((void **)head)[3] = arg0;
    } } while (0);
    *(void **)(queue + 0x10) = arg0;
    alSetIntState(savedIntState);
}
