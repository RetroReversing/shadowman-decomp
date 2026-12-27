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

/* Walks the slot list and returns the largest 24-bit value stored at each node's +0xC field. */ u32 getMaxSlotListValue(void) {
    u32 value;
    u32 maxValue;
    void *node;

    node = gSlotListHeads;
    maxValue = 0;
    if (node != NULL) {
        do {
            value = M2C_FIELD(node, s32 *, 0xC) & 0xFFFFFF;
            if (maxValue < value) {
                maxValue = value;
            }
            node = M2C_FIELD(node, void **, 0);
        } while (node != NULL);
    }
    return maxValue;
}
