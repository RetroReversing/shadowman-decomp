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

/* When the 0x100 input bit is pressed, sets a 0.9 float on the level target's sub-object and queues effect 0xE7 for it. */
void queueTargetPressScaleEffect(void) {
    M2C_UNK *slots;
    if (gInputPressed & 0x100) {
        slots = &animSlotIndices;
        M2C_FIELD(M2C_FIELD(slots, void **, 0x44), f32 *, 0x14C) = (f32) *(f32 *)0x218854;
        queueEffectRequest(&levelTarget, slots, 0xE7, 0xA, 0, 0);
    }
}
