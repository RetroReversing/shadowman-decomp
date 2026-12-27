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

s32 allocZeroed(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */

/* Allocates a zeroed 0x708-byte trail buffer for the effect if it does not have one yet (buffer pointer at offset 0x20). */ void ensureTrailBuffer(void *effect) {
    M2C_FIELD(effect, s32 *, 0x20) = allocZeroed(0x708, 2, 0);
}
