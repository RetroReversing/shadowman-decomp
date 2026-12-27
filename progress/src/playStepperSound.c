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

M2C_UNK playPositionalSound(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK dispatchSlotHandler(M2C_UNK, M2C_UNK);            /* extern */
extern u16 gEffectFlags;
extern M2C_UNK stepperSoundOrigin;

/* Plays the stepper sound (0xEC) at the stepper sound position and sends slot 5 its 1000-unit handler, unless effect flag 4 is set. */ void playStepperSound(void) {
    if (!(gEffectFlags & 4)) {
        playPositionalSound(0xEC, &stepperSoundOrigin, 0);
        dispatchSlotHandler(5, 0x3E8);
    }
}
