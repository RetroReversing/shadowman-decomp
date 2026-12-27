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
s32 dispatchSlotHandler();
extern u16 gEffectFlags;
extern char stepperSoundOrigin[];

/* Plays the glow ignition sound at the stepper position, then sends the volume (0-100) to dispatch slot 1; skipped when effect flag 4 is set. */ void playGlowStartSound(s32 glow, f32 volume) {
    if (!(gEffectFlags & 4)) {
        playPositionalSound(0xE6, stepperSoundOrigin, 0);
        dispatchSlotHandler(1, (s32) (volume * *(f32 *)0x20B438));
    }
}
