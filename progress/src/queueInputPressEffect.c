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
extern s32 gInputPressed;
extern M2C_UNK animSlotIndices;
extern M2C_UNK levelTarget;

/* When input bit 0x200 is pressed, sets the animation slot table's +0x20C value to a fixed constant and queues effect 0xE9 on the level target. */ void queueInputPressEffect(void) {
    M2C_UNK *animSlots;
    if (gInputPressed & 0x200) {
        animSlots = &animSlotIndices;
        M2C_FIELD(M2C_FIELD(animSlots, void **, 0x44), f32 *, 0x20C) = (f32) *(f32 *)0x218858;
        queueEffectRequest(&levelTarget, animSlots, 0xE9, 0xA, 0, 1);
    }
}
