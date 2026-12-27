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

M2C_UNK releaseSoundEntry(s32);                         /* extern */
M2C_UNK queueEffectRequest(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK loadSlotEffectParams(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK playSpiritSound(M2C_UNK *, M2C_UNK);          /* extern */
extern s32 gInputFlags;
extern s32 stepperSoundA;
extern M2C_UNK animSlotIndices;
extern M2C_UNK levelTarget;
extern M2C_UNK stepperSoundOrigin;
extern u8 stepperSoundActive;

/* When input flag 0x100 is clear, stops the current stepper sound, plays the spirit sound if stepper sounds are active, and queues the stepper effect. */ void resetStepperSoundEffects(void) {
    s32 *soundSlot;
    if (!(gInputFlags & 0x100)) {
        if (stepperSoundActive != 0) {
            soundSlot = &stepperSoundA;
            if ((*soundSlot) != 0) {
                releaseSoundEntry((*soundSlot));
                (*soundSlot) = 0;
            }
            playSpiritSound(&stepperSoundOrigin, 0x23);
        }
        loadSlotEffectParams(0, 0);
        queueEffectRequest(&levelTarget, &animSlotIndices, 0xEA, 0xA, 0x46, 0);
    }
}
