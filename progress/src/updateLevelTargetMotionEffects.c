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
M2C_UNK func_802CC388(M2C_UNK);                     /* extern */
M2C_UNK queueLevelTargetFallbackEffect();                            /* extern */
M2C_UNK updateEffectMotionFromInput(f32);                         /* extern */
extern s32 gInputFlags;
extern f32 gSweepLimit;
extern M2C_UNK animSlotIndices;
extern M2C_UNK levelTarget;
extern s32 gLevelTargetReady;

/* Queues the level target's per-frame effects: a trail effect unless input flag 0x80 is set, a fallback effect while the target is not ready or is near the floor, then the input-driven motion update and a sparkle roll. */ void updateLevelTargetMotionEffects(void) {
    if (!(gInputFlags & 0x80)) {
        queueEffectRequest(&levelTarget, &animSlotIndices, 0x2A, 0xA, 0x118, 2);
    }
    if ((gLevelTargetReady == 0) || (gSweepLimit < *(f32 *)0x218750)) {
        queueLevelTargetFallbackEffect();
    }
    updateEffectMotionFromInput(*(f32 *)0x218754);
    func_802CC388(0xA);
}
