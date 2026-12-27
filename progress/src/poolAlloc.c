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

/* Bump-allocates count * elemSize bytes (rounded up to 16) from the pool; returns the block start, or 0 if the pool is full. */ u32 poolAlloc(s32 arg0, s32 arg1, void *pool, s32 count, s32 elemSize) {
    u32 start;
    u32 end;
    u32 result;

    start = M2C_FIELD(pool, u32 *, 4);
    end = start + (((count * elemSize) + 0xF) & ~0xF);
    result = 0;
    if ((u32) (M2C_FIELD(pool, s32 *, 0) + M2C_FIELD(pool, s32 *, 8)) >= end) {
        result = start;
        M2C_FIELD(pool, u32 *, 4) = end;
    }
    return result;
}
