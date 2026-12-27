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

extern f32 gMotionStep;
extern M2C_UNK gTargetOffset;

/* Sets the target's vertical velocity from the stepper's move direction: up (3) or down (4) at gMotionStep, otherwise leaves it unchanged. */ void applyStepperVelocity(void *stepper) {
    s32 moveDir;

    if (stepper != NULL) {
        moveDir = *M2C_FIELD(M2C_FIELD(stepper, void **, 8), s32 **, 0x6C);
        switch (moveDir) {                          /* irregular */
        case 3:
            M2C_FIELD(&gTargetOffset, f32 *, 4) = (f32) gMotionStep;
            return;
        case 4:
            M2C_FIELD(&gTargetOffset, f32 *, 4) = (f32) -gMotionStep;
            break;
        }
    }
}
