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

M2C_UNK *allocZeroedBlock(M2C_UNK, M2C_UNK, M2C_UNK);  /* extern */
extern M2C_UNK *gPointFreeList;

/* Takes a point node from the free list, or allocates a new one, and clears its link and data fields. */ s32 allocPointNode(void) {
    M2C_UNK *node;

    node = gPointFreeList;
    if (node != NULL) {
        gPointFreeList = *node;
    } else {
        node = allocZeroedBlock(0x1C, 2, 0);
    }
    M2C_FIELD(node, M2C_UNK **, 0) = NULL;
    M2C_FIELD(node, s32 *, 4) = 0;
    return (s32) node;
}
