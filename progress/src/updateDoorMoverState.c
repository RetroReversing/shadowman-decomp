/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK playPositionalSound(M2C_UNK, void *, M2C_UNK);    /* extern */
M2C_UNK pushNearbyObjects(void *, f32);             /* extern */
M2C_UNK func_8026E4CC(void *, M2C_UNK);             /* extern */
extern f32 gFragVelocityScale;

typedef struct { s32 w[3]; } __repair_words3;
typedef struct { s32 f0; s32 f4; u8 pad_8[0x4]; s32 fC; s32 f10; u8 pad_14[0x4]; s32 f18; s32 f1C; } PtrRec_temp_s1;
/* Runs the door mover state machine: opens to its target height, waits for the trigger, then drops back down, playing the door sounds. */ void updateDoorMoverState(void *arg0) {
    s32 __repair_store_0;
    s32 __repair_store_1;
    s32 __repair_store_2;
    s32 __repair_store_3;
    s32 __repair_store_4;
    s32 __repair_store_5;
    f32 temp_fv0;
    f32 temp_fv1;
f32 __repair_temp_fv1_1;
    s32 stateId;
    void *state;
    void *mover;

    mover = M2C_FIELD(arg0, void **, 8);
    state = M2C_FIELD(mover, void **, 0x6C);
    if (((PtrRec_temp_s1 *) state)->f0 != 1) {
        pushNearbyObjects(mover, 40000.0f);
    }
    stateId = ((PtrRec_temp_s1 *) state)->f0;
    if (stateId == 1) goto state1;
    if (stateId == 0) goto state0;
    if (stateId == 2) goto state2;
    if (stateId == 3) goto state3;
    return;
state0:
    *(__repair_words3 *)((s8 *)state + 4) = M2C_FIELD(mover, __repair_words3 *, 0x24);
    *(__repair_words3 *)((s8 *)state + 0x10) = M2C_FIELD(mover, __repair_words3 *, 0x24);
    temp_fv1 = M2C_FIELD(state, f32 *, 8) + (f32) (((u16) M2C_FIELD(M2C_FIELD(mover, void **, 0x64), u16 *, 0x12) >> 1) * 3);
    ((PtrRec_temp_s1 *) state)->f0 = 1;
    M2C_FIELD(state, f32 *, 8) = temp_fv1;
    ((PtrRec_temp_s1 *) state)->f1C = (s32) ((temp_fv1 - M2C_FIELD(state, f32 *, 0x14)) * *(f32 *)0x2031E4);
    if (M2C_FIELD(mover, s16 *, 0x7A) == 0x7F) ((PtrRec_temp_s1 *) state)->f0 = 3;
    return;
state1:
    M2C_FIELD(mover, __repair_words3 *, 0x24) = *(__repair_words3 *) ((s8 *) state + 0x10);
    if (M2C_FIELD(mover, s16 *, 0x7A) == stateId) {
        func_8026E4CC(mover, 0x7F);
        ((PtrRec_temp_s1 *) state)->f0 = 2;
        playPositionalSound(-1, mover + 0x24, 0);
    }
    return;
state2:
    __repair_temp_fv1_1 = M2C_FIELD(mover, f32 *, 0x28) + ((f32) ((PtrRec_temp_s1 *) state)->f1C * gFragVelocityScale);
    M2C_FIELD(mover, f32 *, 0x28) = __repair_temp_fv1_1;
    temp_fv0 = M2C_FIELD(state, f32 *, 8);
    if (temp_fv0 <= __repair_temp_fv1_1) {
        M2C_FIELD(mover, f32 *, 0x28) = temp_fv0;
        ((PtrRec_temp_s1 *) state)->f0 = 3;
        playPositionalSound(0x1CE, mover + 0x24, 0);
    }
    return;
state3:
    M2C_FIELD(mover, __repair_words3 *, 0x24) = *(__repair_words3 *) ((s8 *) state + 0x4);
}
