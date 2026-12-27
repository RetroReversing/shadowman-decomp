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
s32 heapAlloc();
s32 memsetBytes();

/* Allocates size bytes from the heap (pool and tag passed through) and zeroes them; returns 0 for a zero size. */ s32 allocZeroed(s32 size, s32 pool, s32 tag) {
    s32 block;

    if (size == 0) {
        return 0;
    }
    block = heapAlloc(size, pool, tag, 0);
    memsetBytes(block, 0, size);
    return block;
}
