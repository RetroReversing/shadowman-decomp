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

M2C_UNK osSetThreadPri(s32, M2C_UNK);                /* extern */
M2C_UNK __osDispatchThread(s32);                         /* extern */
M2C_UNK yieldOrRequeueThread(s32);                         /* extern */
extern s32 D_800590D8;

/* Hands the CPU to the dispatch thread: yields, raises and restores the thread priority around each dispatch (0x76, then 0x73). */ void yieldToDispatchThread(void) {
    s32 *threadIdPtr;
    threadIdPtr = &D_800590D8;
    yieldOrRequeueThread((*threadIdPtr));
    osSetThreadPri((*threadIdPtr), 0x76);
    __osDispatchThread((*threadIdPtr));
    yieldOrRequeueThread((*threadIdPtr));
    osSetThreadPri((*threadIdPtr), 0x73);
    __osDispatchThread((*threadIdPtr));
}
