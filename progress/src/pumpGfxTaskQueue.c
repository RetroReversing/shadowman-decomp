/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK takeNextGfxTask(s32 *, s32 ***, s32 *);       /* extern */
M2C_UNK spTaskLoad(s32 *);                       /* extern */
M2C_UNK osSpTaskStartGo(s32 *);                     /* extern */
M2C_UNK osWritebackDCacheAll();                     /* extern */
extern M2C_UNK gGfxTaskQueue;

/* Takes the next gfx task from the queue and starts it on the RSP, recording it as the current task. */ void pumpGfxTaskQueue(void) {
    s32 takeMode;
    s32 **nextEntry;
    s32 nextTail;
    s32 currentEmpty;

    nextEntry = NULL;
    nextTail = 0;
    currentEmpty = M2C_FIELD(&gGfxTaskQueue, s32 ***, 0) == NULL;
    takeMode = currentEmpty;
    if (M2C_FIELD(&gGfxTaskQueue, s32 ***, 4) == NULL) {
        takeMode = currentEmpty | 2;
    }
    takeNextGfxTask(&takeMode, &nextEntry, &nextTail);
    if (nextEntry != NULL) {
        if (**nextEntry == 2) {
            osWritebackDCacheAll();
        }
        spTaskLoad(*nextEntry);
        osSpTaskStartGo(*nextEntry);
        M2C_FIELD(&gGfxTaskQueue, s32 ***, 0) = nextEntry;
        if (nextEntry == nextTail) {
            M2C_FIELD(&gGfxTaskQueue, s32 ***, 4) = nextEntry;
        }
    }
}
