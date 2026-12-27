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

s32 playPositionalSound();
extern char gStepperSoundSlots[];
extern char stepperSoundOrigin[];

/* Starts the stepper sound for slot index if it is not already playing (slot holds -1); stores the sound handle in the slot. */ void playStepperSoundOnce(s32 arg0) {
    char *slots;
    s32 *slot;

    slots = gStepperSoundSlots;
    slot = (arg0 * 4) + slots;
    if (*slot == -1) {
        *slot = playPositionalSound(0x1DF, stepperSoundOrigin, 0);
    }
}
