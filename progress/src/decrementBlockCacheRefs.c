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

extern void *gBlockCacheHead;

/* Walks the block cache list and drops one reference from each block that still has any (count at offset 8). */ void decrementBlockCacheRefs(void) {
    u16 refCount;
    void *block;

    block = gBlockCacheHead;
    if (block != NULL) {
        do {
            refCount = M2C_FIELD(block, u16 *, 8);
            if (refCount != 0) {
                M2C_FIELD(block, u16 *, 8) = (u16) (refCount - 1);
            }
            block = M2C_FIELD(block, void **, 0);
        } while (block != NULL);
    }
}
