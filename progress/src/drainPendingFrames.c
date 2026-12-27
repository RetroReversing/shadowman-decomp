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

M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern s32 gPendingFrameCount;
extern s8 gDrainFramesRequested;
extern M2C_UNK gFrameMsgQueue;

/* Receives one frame message per pending frame from gFrameMsgQueue, then clears gDrainFramesRequested. */ void drainPendingFrames(void) {
    s32 remaining;

    if (gPendingFrameCount != 0) {
        do {
            osRecvMesg(&gFrameMsgQueue, 0, 1);
            remaining = gPendingFrameCount - 1;
            gPendingFrameCount = remaining;
        } while (remaining != 0);
    }
    gDrainFramesRequested = 0;
}
