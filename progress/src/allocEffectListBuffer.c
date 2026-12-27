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

s32 *allocZeroed(M2C_UNK, M2C_UNK, M2C_UNK);      /* extern */

/* Allocates a zeroed 0x1C0-byte buffer for an effect list, stores it at +0x20, and clears its first word. */ void allocEffectListBuffer(void *list) {
    s32 *buffer;

    buffer = allocZeroed(0x1C0, 2, 0);
    M2C_FIELD(list, s32 **, 0x20) = buffer;
    if (buffer != NULL) {
        *buffer = 0;
    }
}
