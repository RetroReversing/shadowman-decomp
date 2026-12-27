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
s32 lookupSlotKeyValue(s32);                             /* extern */
extern M2C_UNK slotObjects;

/* Returns 1 when the player is aiming and the object's slot matches one of the two aim slots in slotObjects, else 0. */ s32 isObjectTargetAimed(void *obj) {
    M2C_UNK *__base_D_8002DBD0;
    s32 slotId;
    s32 result;

    result = 0;
    if ((isTargetAimed() == 1) && ((slotId = lookupSlotKeyValue(M2C_FIELD(M2C_FIELD(obj, void **, 0x10), s32 *, 0x44)), (M2C_FIELD((__base_D_8002DBD0 = &slotObjects), s32 *, 4) == slotId)) || (result = 0, (M2C_FIELD(__base_D_8002DBD0, s32 *, 0x14) == slotId)))) {
        result = 1;
    }
    return result;
}
