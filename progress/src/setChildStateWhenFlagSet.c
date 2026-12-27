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

s32 gameFlagIsSet(M2C_UNK);                         /* extern */

/* If game flag 0xA4 is set, sets the state word of the object's child (offset 0x6C) to 1. */ void setChildStateWhenFlagSet(void *object) {
    s32 *childState;

    if (gameFlagIsSet(0xA4) != 0) {
        childState = M2C_FIELD(M2C_FIELD(object, void **, 8), s32 **, 0x6C);
        if (*childState != 1) {
            *childState = 1;
        }
    }
}
