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

extern M2C_UNK gTrackedObjects;

/* Scans the 30 tracked-object entries and sets the value field of the one whose id matches. */ void setTrackedObjectValue(s32 id, s16 value) {
    M2C_UNK *entry;
    s32 index;

    index = 0;
    entry = &gTrackedObjects;
    do {
        if (M2C_FIELD(entry, s16 *, 0) == id) {
            M2C_FIELD(entry, s16 *, 6) = value;
        }
        index += 1;
        entry += 8;
    } while (index < 0x1E);
}
