s32 __osEnqueueAndYield();
s32 func_80117FB8();
s32 func_80118330();
s32 func_80118350();
s32 __osDequeueThread();
extern void *__osRunQueue;
extern void *__osRunningThread;

typedef struct OSThreadRec {
    struct OSThreadRec *next;
    s32 priority;
    void *queue;
    u8 pad0C[4];
    u16 state;
} OSThreadRec;

void func_80117044(void *t, s32 pri)
{
    void **__base_D_800285D8;
    s32 saved_mask;
    saved_mask = func_80118330();
    if (t == NULL)
    {
        t = __osRunningThread;
    }
    if (((OSThreadRec *)t)->priority != pri)
    {
      s32 new_var;
        new_var = t != __osRunningThread;
        ((OSThreadRec *)t)->priority = pri;
        if (new_var && (((OSThreadRec *)t)->state != 1))
        {
            __osDequeueThread(((OSThreadRec *)t)->queue, pri, t);
            func_80117FB8(((OSThreadRec *)t)->queue, t);
        }
        do { do { do { do { __base_D_800285D8 = &__osRunQueue; } while (0); } while (0); } while (0); } while (0);
        if (((OSThreadRec *)__osRunningThread)->priority < ((OSThreadRec *)(*__base_D_800285D8))->priority)
        {
            ((OSThreadRec *)__osRunningThread)->state = 2;
            /*__repair_pointer_balance*/if ((unsigned long)__base_D_800285D8 & 0x100) {
__osEnqueueAndYield();
} else {
__osEnqueueAndYield();
}
        }
    }
    func_80118350(saved_mask);
}
