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

extern void *gSlotListHeads;

/* Adds up the 24-bit count at +0xC of every node in the slot list chain starting at gSlotListHeads. */ s32 sumSlotListCounts(void) {
    s32 nodeCount;
    s32 total;
    void *node;

    node = gSlotListHeads;
    total = 0;
    if (node != NULL) {
        do {
            nodeCount = M2C_FIELD(node, s32 *, 0xC);
            node = M2C_FIELD(node, void **, 0);
            total += nodeCount & 0xFFFFFF;
        } while (node != NULL);
    }
    return total;
}
