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

void *allocPointNodeZeroed();                              /* extern */
M2C_UNK freePointNode(void *);                      /* extern */

/* Allocates two zeroed point nodes linked to each other. Returns the first, or NULL (freeing the first if the second allocation fails). */ void *allocPointNodePair(void) {
    void *nodeA;
    void *nodeB;

    nodeA = allocPointNodeZeroed();
    if (nodeA != NULL) {
        nodeB = allocPointNodeZeroed();
        if (nodeB != NULL) {
            M2C_FIELD(nodeA, s32 *, 4) = 0;
            M2C_FIELD(nodeA, void **, 0) = nodeB;
            M2C_FIELD(nodeB, void **, 4) = nodeA;
            M2C_FIELD(nodeB, s32 *, 0) = 0;
            M2C_FIELD(nodeA, s16 *, 0x14) = 0;
            M2C_FIELD(nodeA, s32 *, 8) = 0;
            M2C_FIELD(nodeA, s32 *, 0x10) = 0;
            M2C_FIELD(nodeA, s32 *, 0x18) = 0;
            M2C_FIELD(nodeB, s16 *, 0x14) = 0;
            M2C_FIELD(nodeB, s32 *, 8) = 0;
            M2C_FIELD(nodeB, s32 *, 0x10) = 0;
            M2C_FIELD(nodeB, s32 *, 0x18) = 0;
            return nodeA;
        }
        freePointNode(nodeA);
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return NULL;
    }
    return NULL;
}
