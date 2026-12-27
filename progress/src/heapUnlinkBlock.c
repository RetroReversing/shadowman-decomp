/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

extern M2C_UNK gSlotListHeads;
extern void *heapFreeHint;

/* Unlinks block from its neighbours and the slot list heads, marks it free, and makes it the heap free hint. */ void heapUnlinkBlock(void *block) {
    void **prevBlock;
    void *nextBlock;

    prevBlock = M2C_FIELD(block, void ***, 4);
    if (prevBlock != NULL) {
        *prevBlock = M2C_FIELD(block, void **, 0);
    }
    nextBlock = M2C_FIELD(block, void **, 0);
    if (nextBlock != NULL) {
        M2C_FIELD(nextBlock, void ***, 4) = (void **) M2C_FIELD(block, void ***, 4);
    }
    if (block == M2C_FIELD(&gSlotListHeads, void **, 0)) {
        M2C_FIELD(&gSlotListHeads, void **, 0) = (void *) M2C_FIELD(block, void **, 0);
    }
    if (block == M2C_FIELD(&gSlotListHeads, void **, 4)) {
        M2C_FIELD(&gSlotListHeads, void **, 4) = (void *) M2C_FIELD(block, void **, 0);
    }
    M2C_FIELD(block, s8 *, 0xC) = 0;
    heapFreeHint = block;
}
