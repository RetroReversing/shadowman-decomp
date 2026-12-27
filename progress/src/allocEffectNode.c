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

M2C_UNK memsetBytes(void *, M2C_UNK, M2C_UNK);    /* extern */
extern void *gEffectPool;

/* Pops the first node off the effect pool's free list, zeroes its first 0x30 bytes, and returns it. */ s32 allocEffectNode(void) {
    void **poolHead;
    void *nodeBytes;
    void *node;

    poolHead = &gEffectPool;
    node = (*poolHead);
    nodeBytes = node;
    (*poolHead) = M2C_FIELD(node, void **, 0x28);
    memsetBytes(nodeBytes, 0, 0x30);
    return (s32) node;
}
