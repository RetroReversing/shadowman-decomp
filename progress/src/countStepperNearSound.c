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

f32 vecDistance(M2C_UNK *, s32);                  /* extern */
extern M2C_UNK stepperSoundOrigin;
extern s32 D_80075B3C;

/* If the stepper's home point is within the 0x2031A0 range of the stepper sound position, increments D_80075B3C. */ void countStepperNearSound(void *stepperArg) {
    if (vecDistance(&stepperSoundOrigin, M2C_FIELD(stepperArg, s32 *, 8) + 0x24) < *(f32 *)0x2031A0) {
        D_80075B3C += 1;
    }
}
