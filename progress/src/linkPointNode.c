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

M2C_UNK *allocPointNodeZeroed();                           /* extern */

/* Takes a zeroed node from allocPointNodeZeroed, fills in its fields and links it onto the end of the list. */ M2C_UNK *linkPointNode(M2C_UNK *list, s32 value, s32 id, s32 weight, s32 extra) {
    M2C_UNK *node;

    node = allocPointNodeZeroed();
    if (node != NULL) {
        M2C_FIELD(node, M2C_UNK **, 0) = list;
        M2C_FIELD(node, M2C_UNK **, 4) = (M2C_UNK *) M2C_FIELD(list, M2C_UNK **, 4);
        *M2C_FIELD(list, M2C_UNK **, 4) = node;
        M2C_FIELD(list, M2C_UNK **, 4) = node;
        M2C_FIELD(node, s16 *, 0x14) = id;
        M2C_FIELD(node, s32 *, 8) = value;
        M2C_FIELD(node, s32 *, 0x10) = weight;
        M2C_FIELD(node, s16 *, 0x16) = 0;
        M2C_FIELD(node, s32 *, 0x18) = extra;
    }
    return node;
}
