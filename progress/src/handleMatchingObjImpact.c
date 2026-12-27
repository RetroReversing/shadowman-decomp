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

M2C_UNK handleObjImpact();                            /* extern */
extern s32 D_8007338C;

/* Handles an impact on an object only when its type matches the global D_8007338C. */
void handleMatchingObjImpact(void *obj) {
    if (M2C_FIELD(obj, s16 *, 0x14) == D_8007338C) {
        handleObjImpact();
    }
}
