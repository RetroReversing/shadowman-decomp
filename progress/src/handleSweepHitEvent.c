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

M2C_UNK playTableSound(void *, M2C_UNK);             /* extern */
M2C_UNK updateSweepHitState(s32, void *, void *);         /* extern */

/* On event type 1, if hitObj has not been hit yet, updates the sweep hit state, plays hit sound 0x1F, and sets hitObj's hit flag. */ void handleSweepHitEvent(void *hitObj, s32 eventType, void *sweep) {
    void *sweepTarget;

    if ((eventType == 1) && !(M2C_FIELD(hitObj, u8 *, 0x50) & 4)) {
        sweepTarget = M2C_FIELD(sweep, void **, 8);
        updateSweepHitState(M2C_FIELD(sweepTarget, s32 *, 0x6C), sweepTarget, hitObj);
        playTableSound(hitObj, 0x1F);
        M2C_FIELD(hitObj, u8 *, 0x50) = (u8) (M2C_FIELD(hitObj, u8 *, 0x50) | 4);
    }
}
