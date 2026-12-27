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

/* Returns 1 when path node nodeIndex links to target through any of its four link slots (at 0x24), else 0. */ s32 pathNodeHasLink(s32 nodeIndex, s32 target) {
s32 __repair_operand;

    s32 linkCount;
    s32 found;
    void *link;

    found = 0;
    linkCount = 0;
    __repair_operand = pathNodeArray;
    link = (nodeIndex * 0x34) + __repair_operand;
loop_1:
    if (M2C_FIELD(link, s32 *, 0x24) == target) {
        found = 1;
    }
    linkCount += 1;
    link += 4;
    if ((linkCount < 4)) {
        if ((found == 0)) {
            goto loop_1;
        }
    }
    return found;
}
