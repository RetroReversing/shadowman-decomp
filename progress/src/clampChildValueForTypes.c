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

/* For object types 0x1C1, 0x1CD and 0x17B, lowers the child's value at offset 0x10 to -1.0 if it is above that. */ void clampChildValueForTypes(void *object) {
    f32 limit;
    s16 objectType;
    void *child;

    objectType = M2C_FIELD(object, s16 *, 0x14);
    if ((objectType == 0x1C1) || (objectType == 0x1CD) || (objectType == 0x17B)) {
        child = M2C_FIELD(object, void **, 8);
        limit = *(f32 *)0x2030E4;
        if (limit < M2C_FIELD(child, f32 *, 0x10)) {
            M2C_FIELD(child, f32 *, 0x10) = limit;
        }
    }
}
