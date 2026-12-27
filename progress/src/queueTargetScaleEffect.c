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

s32 queueEffectRequest(s32 *, s32 *, s32, s32, s32, s32);
s32 loadSlotEffectParams(s32, s32);
extern s32 gInputPressed;
extern s32 animSlotIndices;
extern s32 levelTarget;

/* On input flag 0x200, sets the target slot's scale value and queues effect 0xC3; then loads the slot effect params. */
void queueTargetScaleEffect(void) {
    s32 *slot;
    if (gInputPressed & 0x200) {
        slot = &animSlotIndices;
        (*(f32 *)((char *)((*(void **)((char *)(slot) + 0x44))) + 0x20C)) = (f32) *(f32 *)0x218870;
        queueEffectRequest(&levelTarget, slot, 0xC3, 0xA, 0, 1);
    }
    loadSlotEffectParams(1, 0);
}
