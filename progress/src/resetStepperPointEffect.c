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
extern s32 gInputFlags;
extern s32 stepperPointEffect;
extern M2C_UNK animSlotIndices;
extern M2C_UNK levelTarget;

/* On the input press, queues the point effect; then releases the stepper point's sound entry if one is playing and reloads the slot effect params. */ void resetStepperPointEffect(void) {
    s32 *__base_D_80075500;
    if (gInputFlags & 0x100) {
        queueEffectRequest(&levelTarget, &animSlotIndices, 0x104, 0xA, 0x1E, 0);
    }
    __base_D_80075500 = &stepperPointEffect;
    if ((*__base_D_80075500) != 0) {
        releaseSoundEntry((*__base_D_80075500));
        (*__base_D_80075500) = 0;
    }
    loadSlotEffectParams(0, 0);
}
