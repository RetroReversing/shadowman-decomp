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

s32 getOverlayStateWord(M2C_UNK);                         /* extern */
M2C_UNK dispatchSlotHandler(M2C_UNK, s32);                /* extern */
M2C_UNK loadSlotEffectParams(s32, M2C_UNK);                /* extern */
M2C_UNK setSlotEffectFlag(s32, M2C_UNK);                /* extern */
s32 getSlotEffectState(s32);                             /* extern */
extern f32 gMotionStep;

/* Once the overlay timer passes its threshold and the slot has no pending effect state, starts the slot's effect set; then dispatches handler 4 with the scaled step. */
void updateSlotEffectStart(s32 slot) {
    f32 scaledStep;

    scaledStep = gMotionStep * ((f32) getOverlayStateWord(3) * *(f32 *)0x2187FC) * *(f32 *)0x218800;
    if ((*(f32 *)0x218804 <= (f32) getOverlayStateWord(4)) && (getSlotEffectState(slot) <= 0)) {
        loadSlotEffectParams(slot, 1);
        setSlotEffectFlag(slot, -1);
    }
    dispatchSlotHandler(4, (s32) scaledStep);
}
