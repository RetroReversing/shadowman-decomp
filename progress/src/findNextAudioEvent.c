/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

M2C_UNK romAssertHook(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK D_102150;
extern M2C_UNK D_102154;

/* Finds the queued event closest after the queue's current time, stores it in outEvent, and returns its time. */ s32 findNextAudioEvent(void *queue, void **outEvent) {
    s32 bestDelta;
    void *event;

    bestDelta = 0x7FFFFFFF;
    if (M2C_FIELD(queue, void **, 0) == NULL) {
        romAssertHook(&D_102150, &D_102154, 0x133);
    }
    *outEvent = NULL;
    event = M2C_FIELD(queue, void **, 0);
    if (event != NULL) {
        do {
            if ((M2C_FIELD(event, s32 *, 0x10) - M2C_FIELD(queue, s32 *, 0x20)) < bestDelta) {
                *outEvent = event;
                bestDelta = M2C_FIELD(event, s32 *, 0x10) - M2C_FIELD(queue, s32 *, 0x20);
            }
            event = M2C_FIELD(event, void **, 0);
        } while (event != NULL);
    }
    return M2C_FIELD(*outEvent, s32 *, 0x10);
}
