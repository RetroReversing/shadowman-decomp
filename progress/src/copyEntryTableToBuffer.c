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

s32 allocZeroed(s32, M2C_UNK, M2C_UNK);           /* extern */
M2C_UNK memcpy(s32, s32, s32);                      /* extern */

/* Allocates a zeroed buffer of 8-byte entries sized by src's count (0x3A), stores it in dst (0x4C) and copies src's entry table (0x28) into it. */ void copyEntryTableToBuffer(void *src, void *dst) {
    s32 buf;

    buf = allocZeroed(M2C_FIELD(src, u16 *, 0x3A) * 8, 2, 0);
    M2C_FIELD(dst, s32 *, 0x4C) = buf;
    memcpy(buf, M2C_FIELD(src, s32 *, 0x28), M2C_FIELD(src, u16 *, 0x3A) * 8);
}
