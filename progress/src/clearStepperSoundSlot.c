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

s32 stopSoundHandle();
extern char gStepperSoundSlots[];

/* Stops the sound in the given stepper sound slot, then marks the slot empty with -1. */ void clearStepperSoundSlot(s32 slot) {
    char *__base_D_80045884;
    s32 *temp_s0;

    __base_D_80045884 = gStepperSoundSlots;
    temp_s0 = (slot * 4) + __base_D_80045884;
    stopSoundHandle(*temp_s0);
    *temp_s0 = -1;
}
