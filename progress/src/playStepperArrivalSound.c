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
extern M2C_UNK stepperSoundOrigin;

/* Plays the stepper arrival sound at the stepper's origin, then runs slot handler 7 with 0x3E7. */ void playStepperArrivalSound(void) {
    playPositionalSound(0xD0, &stepperSoundOrigin, 0);
    dispatchSlotHandler(7, 0x3E7);
}
