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

M2C_UNK playPositionalSound(M2C_UNK, void *, M2C_UNK);    /* extern */
M2C_UNK setGameFlag(M2C_UNK);                     /* extern */
s32 gameFlagIsSet(M2C_UNK);                         /* extern */
extern f32 gMotionStep;

/* Runs the rise-and-latch state machine: waits for game flag 0x61 or the actor's step counter, then plays a sound and ramps the actor's height up to a limit. */ void updateRiseLatchState(void *arg0) {
    f32 progress;
    f32 limit;
    s32 mode;
    void *state;
    void *actor;

    actor = M2C_FIELD(arg0, void **, 8);
    state = M2C_FIELD(actor, void **, 0x6C);
    mode = M2C_FIELD(state, s32 *, 0);
    switch (mode) {                              /* irregular */
    case 0:
        if (gameFlagIsSet(0x61) != 0) {
            M2C_FIELD(actor, f32 *, 0x1C) = (f32) (M2C_FIELD(actor, f32 *, 0x1C) + *(f32 *)0x2037BC);
            M2C_FIELD(state, s32 *, 0) = 3;
            return;
        }
        M2C_FIELD(state, f32 *, 4) = (f32) M2C_FIELD(actor, f32 *, 0x1C);
        M2C_FIELD(state, s32 *, 0) = 1;
        M2C_FIELD(actor, s16 *, 0x7A) = 0;
        return;
    case 1:
        if (M2C_FIELD(actor, s16 *, 0x7A) == mode) {
            setGameFlag(0x61);
            M2C_FIELD(state, f32 *, 8) = 0.0f;
            M2C_FIELD(state, s32 *, 0) = 2;
            playPositionalSound(0x1C1, actor + 0x24, 0);
            return;
        }
        return;
    case 2:
        progress = M2C_FIELD(state, f32 *, 8) + (gMotionStep * *(f32 *)0x2037C0);
        limit = *(f32 *)0x2037C4;
        M2C_FIELD(state, f32 *, 8) = progress;
        if (limit < progress) {
            M2C_FIELD(state, f32 *, 8) = limit;
            M2C_FIELD(state, s32 *, 0) = 3;
        }
        M2C_FIELD(actor, f32 *, 0x1C) = (f32) (M2C_FIELD(state, f32 *, 4) + M2C_FIELD(state, f32 *, 8));
        break;
    }
}
