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
s32 getOverlayStateWord(M2C_UNK);                         /* extern */
M2C_UNK updateSlotEffectStart(M2C_UNK);                     /* extern */
extern s32 gInputFlags;
extern M2C_UNK animSlotIndices;
extern M2C_UNK levelTarget;

/* Queues the level-target effect (0xD2) on the level target unless input bit 0x200 is held while overlay word 3 is set, then starts effect slot 1. */
void queueLevelTargetEffectIfAllowed(void) {
    M2C_UNK *slots;
    if (!(gInputFlags & 0x200) || (getOverlayStateWord(3) == 0)) {
        slots = &animSlotIndices;
        M2C_FIELD(M2C_FIELD(slots, void **, 0x44), f32 *, 0x20C) = (f32) *(f32 *)0x21882C;
        queueEffectRequest(&levelTarget, slots, 0xD2, 0xA, 0, 1);
    }
    updateSlotEffectStart(1);
}
