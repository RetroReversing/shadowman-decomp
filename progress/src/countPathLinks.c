static __inline__ int __repair_inline(s32 a, s32 b) { return a < b; }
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

extern s32 pathNodeArray;

/* Counts how many of path node nodeIndex's four link slots hold a neighbour (anything other than -1). */ s32 countPathLinks(s32 nodeIndex) {
s32 __repair_operand;

    s32 i;
    s32 linkCount;
    void *node;

    linkCount = 0;
    i = 0;
    __repair_operand = pathNodeArray;
    node = (nodeIndex * 0x34) + __repair_operand;
    do {
        if (M2C_FIELD(node, s32 *, 0x24) != -1) {
            linkCount += 1;
        }
        i += 1;
        node += 4;
    } while (__repair_inline(i, 4));
    return linkCount;
}
