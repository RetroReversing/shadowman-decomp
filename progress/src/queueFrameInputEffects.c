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

M2C_UNK queueEffectRequest(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK updateSurfaceContactState();                            /* extern */
M2C_UNK queueComboInputEffects();                            /* extern */
M2C_UNK updateEffectAnchorMotion(f32);                         /* extern */
M2C_UNK updateLockOnAimYaw();                            /* extern */
M2C_UNK queueScaledLevelEffect();                            /* extern */
extern s32 gInputFlags;
extern s32 gInputEffectLatched;
extern M2C_UNK animSlotIndices;
extern s16 D_80075522;
extern M2C_UNK levelTarget;

/* Once per frame: queues the effect requests for the button inputs held this frame
 * (gInputFlags), then runs the anchor, aim, surface and combo effect updates. */
void queueFrameInputEffects(void) {
    if ((gInputFlags & 0x28) != 0x28) {
        if (!(gInputFlags & 0x01000000)) {
            queueEffectRequest(&levelTarget, &animSlotIndices, 4, 0xA, 0x2D, 2);
        }
    }
    if (!(gInputFlags & 1)) {
        queueEffectRequest(&levelTarget, &animSlotIndices, 0x33, 0xA, 0x2D, 2);
    }
    if ((gInputFlags & 0x80) && (gInputEffectLatched == 0)) {
        gInputEffectLatched = 1;
        queueEffectRequest(&levelTarget, &animSlotIndices, 0x98, 0xA, 0x2D, 2);
    }
    updateEffectAnchorMotion(*(f32 *)0x218484);
    updateLockOnAimYaw();
    updateSurfaceContactState();
    if (D_80075522 == 0) {
        queueScaledLevelEffect();
    }
    queueComboInputEffects();
}
