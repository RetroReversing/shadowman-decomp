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

s32 isTargetAimed();                                /* extern */
s32 findSlotObjectValue(s32);                             /* extern */
s32 lookupSlotKeyValue(s32);                             /* extern */

/* Returns the slot value for the aimed target's key (actor->0x10->0x44), or 0 when no target is aimed. */ s32 getAimedTargetValue(void *actor) {
    s32 result;

    result = 0;
    if (isTargetAimed() == 1) {
        result = findSlotObjectValue(lookupSlotKeyValue(M2C_FIELD(M2C_FIELD(actor, void **, 0x10), s32 *, 0x44)));
    }
    return result;
}
