s32 initThread(void *, s32, s32 *, s32, void *, s32);
s32 __osDispatchThread(void *);
s32 memsetBytes(s32 *, s32, s32);
s32 osCreateMesgQueue(void *, void *, s32);
extern s32 D_10635C;
extern s32 D_8004AF40;
/* Sets up the I/O thread's static block: fills a 0x100-byte stack with a fill pattern, marks the word past its top, creates a message queue, then creates and starts the thread. */ /* Sets up the I/O thread's static block: a 0x100-byte stack with a guard word at its top, a message queue, then creates and starts the thread. */ void initIoThread(void) {
    s32 *block = &D_8004AF40;
    block[0x4B8 / 4] = 0x96;
    block[0x100 / 4] = 0xDEADBEEF;
    osCreateMesgQueue((s8 *)block + 0x338, (s8 *)block + 0x350, 0x5A);
    memsetBytes(block, 0xC9, 0x100);
    initThread((s8 *)block + 0x108, 0x63, &D_10635C, 0, (s32 *)((s8 *)block + 0x100), 0x7D);
    __osDispatchThread((s8 *)block + 0x108);
}
