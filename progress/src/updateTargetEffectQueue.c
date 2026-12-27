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

M2C_UNK queueEffectRequest(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK updateStickTilt();                            /* extern */
M2C_UNK func_802CC004(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK queueScaledLevelEffect();                            /* extern */
extern s32 gInputFlags;
extern s32 gTargetEffectState;
extern f32 stickTiltY;
extern s16 sweepContactsActive;
extern f32 D_800458A8;
extern M2C_UNK animSlotIndices;
extern M2C_UNK levelTarget;

/* Per-frame update that queues target effects: clears the effect counter when its field is zero, queues effect 0x14 when the target timer has run out, queues 0x15 or 0x16 once the count reaches 4, and copies a value on input 0x80. Then it runs two more effect queues. */ void updateTargetEffectQueue(void) {
    M2C_UNK *__base_D_80075518;
    M2C_UNK *__base_D_80075568;
    __base_D_80075518 = &animSlotIndices;
    if (M2C_FIELD(__base_D_80075518, s16 *, 0x2E) == 0) {
        gTargetEffectState = 0;
    }
    __base_D_80075568 = &levelTarget;
    if (M2C_FIELD(__base_D_80075568, f32 *, 0x10) <= 0.0f) {
        queueEffectRequest(__base_D_80075568, __base_D_80075518, 0x14, 0xA, 0x1E, 2);
    }
    if ((sweepContactsActive != 0) && (M2C_FIELD(__base_D_80075518, s16 *, 0x2E) >= 4)) {
        if (gInputFlags & 2) {
            queueEffectRequest(__base_D_80075568, __base_D_80075518, 0x15, 0xA, 0x28, 2);
        } else {
            queueEffectRequest(__base_D_80075568, __base_D_80075518, 0x16, 0xA, 0x28, 2);
        }
        goto block_10;
    }
block_10:
    if (gInputFlags & 0x80) {
        stickTiltY = D_800458A8;
    }
    updateStickTilt();
    queueScaledLevelEffect();
}
