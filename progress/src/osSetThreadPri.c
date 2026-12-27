s32 __osDisableInt(void);
s32 __osRestoreInt(s32);
s32 __osDequeueThread(s32, void *);
s32 __osEnqueueAndYield(void *);
s32 func_80117FB8(s32, void *);
extern void *__osRunQueue;
extern void *__osRunningThread;

typedef struct {
    unsigned char pad[4];
    s32 priority;
    s32 queue;
    unsigned char pad2[4];
    unsigned short state;
} OSThreadRec;

/* Sets a thread's priority with interrupts off. A thread that is not running is moved to its queue's new position, and the running thread yields if the run queue head now outranks it. */
void osSetThreadPri(void *thread, s32 priority) {
    s32 savedInt;
    volatile void *volatile *root;

    savedInt = __osDisableInt();
    if (thread == 0) {
        thread = __osRunningThread;
    }
    if (((OSThreadRec *)thread)->priority != priority) {
        ((OSThreadRec *)thread)->priority = priority;
        if (thread != __osRunningThread && ((OSThreadRec *)thread)->state != 1) {
            __osDequeueThread(((OSThreadRec *)thread)->queue, thread);
            func_80117FB8(((OSThreadRec *)thread)->queue, thread);
        }
        root = (volatile void *volatile *)&__osRunQueue;
        if (((OSThreadRec *)__osRunningThread)->priority < ((OSThreadRec *)*root)->priority) {
            ((OSThreadRec *)__osRunningThread)->state = 2;
            __osEnqueueAndYield((void *)root);
        }
    }
    __osRestoreInt(savedInt);
}
