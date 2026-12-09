extern s32 func_80118330(void);
extern void func_80118350(s32);
extern u8 D_0011821C[];
typedef struct Thread {
    struct Thread *next;
    s32 priority;
    void *queue;
    struct Thread *allNext;
    u16 state, flags;
    s32 id, fp;
    u8 pad1C[0x1C];
    s64 a0;
    u8 pad40[0xB0];
    s64 sp;
    u8 padF8[8];
    s64 ra;
    u8 pad108[0x10];
    u32 sr, pc;
    u8 pad120[8];
    u32 rcp, fpcsr;
} Thread;
extern Thread *D_800285DC;
void func_80116790(Thread *thread, s32 id, s32 entry, s32 arg, s32 stack, s32 priority) {
    s64 sp = (s64)stack - 16;
    s64 argument = arg;
    Thread *head;
    s32 mask;

    thread->ra = (s32)D_0011821C;
    thread->id = id;
    thread->next = 0;
    thread->queue = 0;
    thread->pc = entry;
    thread->a0 = argument;
    thread->sr = 0x0400FF03;
    thread->rcp = 0x3F;
    thread->fpcsr = 0x01000800;
    thread->fp = 0;
    thread->state = 1;
    thread->flags = 0;
    thread->priority = priority;
    thread->sp = sp;
    mask = func_80118330();
    D_800285DC = thread;
    head = D_800285DC;
    thread->allNext = head;
    do { func_80118350(mask); } while (0);
}
