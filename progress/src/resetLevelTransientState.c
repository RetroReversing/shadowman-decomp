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

M2C_UNK memsetBytes(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK resetTrackedObjectState();                            /* extern */
M2C_UNK resetOverlayFields();                            /* extern */
extern M2C_UNK D_80030610;
extern M2C_UNK pendingSpawn;
extern s8 levelTargetMode;
extern M2C_UNK spiritTextLogBits;
extern s16 gFragmentImpacts;

/* Clears the pending spawn, the tracked table, and fragment flags, optionally resets overlay timers, then sets the fragment impact count to 1. */ void resetLevelTransientState(s32 resetOverlays) {
    M2C_UNK *table;
    s32 i;
    void *p;

    resetTrackedObjectState();
    memsetBytes(&pendingSpawn, 0, 0x34);
    i = 0xF;
    table = &D_80030610;
    p = (void *) ((0x1E) + (s32) table);
    do {
        M2C_FIELD(p, s8 *, 1) = 0;
        i -= 1;
        p -= 2;
    } while (i >= 0);
    memsetBytes(&spiritTextLogBits, 0, 0x11);
    levelTargetMode = -1;
    if (resetOverlays != 0) {
        resetOverlayFields();
    }
    gFragmentImpacts = 1;
}
