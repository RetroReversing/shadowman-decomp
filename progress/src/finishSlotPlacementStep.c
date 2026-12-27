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

M2C_UNK advancePlacementCounter();                            /* extern */
extern M2C_UNK D_203A10;

/* State handler for a slot placement step: advances the placement counter, clears the sub-object's flag 0x1, and resets the step timer and placement table pointer. */ void finishSlotPlacementStep(void *obj) {
    void *sub;

    advancePlacementCounter();
    sub = M2C_FIELD(obj, void **, 8);
    M2C_FIELD(sub, u16 *, 0x7E) = (u16) (M2C_FIELD(sub, u16 *, 0x7E) & 0xFFFE);
    M2C_FIELD(obj, s16 *, 0x14) = 0;
    M2C_FIELD(obj, M2C_UNK **, 0xC) = &D_203A10;
}
