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

M2C_UNK runSweepHandler(void *, void *);              /* extern */
M2C_UNK updateSweepHitState(s32, void *, void *);         /* extern */

/* Handles one sweep event: type 1 records a hit on the sweep's target, type 2 runs the sweep handler once the sweep is armed (flag 0x51), and any other type sets flag 0x4 in the sweep state. */
void dispatchSweepEvent(void *sweep, s32 eventType, void *eventData) {
    void *hit;

    if (eventType == 1) {
        hit = M2C_FIELD(eventData, void **, 8);
        updateSweepHitState(M2C_FIELD(hit, s32 *, 0x6C), hit, sweep);
        M2C_FIELD(sweep, s32 *, 0x30) = 0;
        return;
    }
    if (eventType == 2) {
        if (M2C_FIELD(sweep, s8 *, 0x51) == 1) {
            runSweepHandler(sweep, eventData);
            M2C_FIELD(sweep, s32 *, 0x30) = 0;
        }
    } else {
        M2C_FIELD(sweep, u8 *, 0x50) = (u8) (M2C_FIELD(sweep, u8 *, 0x50) | 4);
    }
}
