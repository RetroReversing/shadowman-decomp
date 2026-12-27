s32 __osDisableInt(void);
void __osDequeueThread(s32, void *);
void __osEnqueueAndYield(s32);
int __osRestoreInt(s32);
extern void *__osRunningThread;

/* Given a thread, makes it runnable and moves it from its wait queue back onto the run queue when its state is 2 or 8. With no thread (NULL), yields the running thread instead. Interrupts are masked while the state is changed. */
void yieldOrRequeueThread(void *thread) {
    s32 savedInt;
    u16 state;

    savedInt = __osDisableInt();
    state = thread ? *(u16 *)((u8 *)thread + 0x10) : 4;
    switch (state) {
        case 4:
            *(s16 *)((u8 *)__osRunningThread + 0x10) = 1;
            __osEnqueueAndYield(0);
            break;
        case 2:
        case 8:
            *(u16 *)((u8 *)thread + 0x10) = 1;
            __osDequeueThread(*(s32 *)((u8 *)thread + 8), thread);
            break;
    }
    __osRestoreInt(savedInt);
}
