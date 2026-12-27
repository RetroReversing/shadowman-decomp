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
M2C_UNK concatTransforms(M2C_UNK *, M2C_UNK *, void *); /* extern */
M2C_UNK setYRotationMatrix(f32);                         /* extern */
M2C_UNK setBurstSpokeAngle(f32);                         /* extern */
M2C_UNK buildObjectPoseMatrix(void *, M2C_UNK *, void *);   /* extern */
M2C_UNK setGameFlag(M2C_UNK);                     /* extern */
s32 gameFlagIsSet(M2C_UNK);                         /* extern */
extern M2C_UNK gRotationMatrix;
extern M2C_UNK gBurstSpokeMatrix;
extern f32 gMotionStep;

/* Runs a gate's slide state machine: waits for its switch flag, sets the matching game flag, then slides the gate out to its limit and moves its pose each frame. */ void updateGateSlideState(void *arg0) {
    char poseMtx[0x30];
    M2C_UNK var_a0_2;
    f32 slideOffset;
    f32 slideLimit;
    s32 stateId;
    s8 temp_v1_2;
    void *gate;
    void *gateState;

    gate = M2C_FIELD(arg0, void **, 8);
    gateState = M2C_FIELD(gate, void **, 0x6C);
    stateId = M2C_FIELD(gateState, s32 *, 0);
    switch (stateId) {                              /* irregular */
    case 0:
        if (((M2C_FIELD(gate, s8 *, 0x71) == 0) && (gameFlagIsSet(0x5F) != 0)) || ((M2C_FIELD(gate, s8 *, 0x71) == 6) && (gameFlagIsSet(0x60) != 0))) {
            buildObjectPoseMatrix(gate + 0x18, poseMtx, gate + 0x24);
            if (M2C_FIELD(gate, f32 *, 0x18) == 0.0f) {
                setBurstSpokeAngle(*(f32 *)0x2037AC);
                concatTransforms(&gBurstSpokeMatrix, poseMtx, gate + 0x34);
            } else {
                setYRotationMatrix(*(f32 *)0x2037B0);
                concatTransforms(&gRotationMatrix, poseMtx, gate + 0x34);
            }
            M2C_FIELD(gateState, s32 *, 0) = 3;
            return;
        }
        M2C_FIELD(gateState, f32 *, 4) = (f32) M2C_FIELD(gate, f32 *, 0x20);
        M2C_FIELD(gateState, s32 *, 0) = 1;
        M2C_FIELD(gate, s16 *, 0x7A) = 0;
        return;
    case 1:
        if (M2C_FIELD(gate, s16 *, 0x7A) != stateId) return;
        temp_v1_2 = M2C_FIELD(gate, s8 *, 0x71);
        if (temp_v1_2 == 0) goto case1_zero;
        if (temp_v1_2 == 6) goto case1_six;
        M2C_FIELD(gateState, f32 *, 8) = 0.0f;
        M2C_FIELD(gateState, s32 *, 0) = 2;
        return;
case1_zero:
        playPositionalSound(0x1C2, gate + 0x24, 0);
        setGameFlag(0x5F);
        M2C_FIELD(gateState, f32 *, 8) = 0.0f;
        M2C_FIELD(gateState, s32 *, 0) = 2;
        return;
case1_six:
        playPositionalSound(0x1C1, gate + 0x24, 0);
        setGameFlag(0x60);
        M2C_FIELD(gateState, f32 *, 8) = 0.0f;
        M2C_FIELD(gateState, s32 *, 0) = 2;
        return;
    case 2:
        slideOffset = M2C_FIELD(gateState, f32 *, 8) - (gMotionStep * *(f32 *)0x2037B4);
        slideLimit = *(f32 *)0x2037B8;
        M2C_FIELD(gateState, f32 *, 8) = slideOffset;
        if (slideOffset < slideLimit) {
            M2C_FIELD(gateState, f32 *, 8) = slideLimit;
            M2C_FIELD(gateState, s32 *, 0) = 3;
        }
        buildObjectPoseMatrix(gate + 0x18, poseMtx, gate + 0x24);
        if (M2C_FIELD(gate, f32 *, 0x18) == 0.0f) {
            setBurstSpokeAngle(-M2C_FIELD(gateState, f32 *, 8));
            concatTransforms(&gBurstSpokeMatrix, poseMtx, gate + 0x34);
        } else {
            setYRotationMatrix(M2C_FIELD(gateState, f32 *, 8));
            concatTransforms(&gRotationMatrix, poseMtx, gate + 0x34);
        }
        break;
    }
}
