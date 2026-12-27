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

/* Appends node to the end of a list that has a head at +0 and a tail at +4, using +0 and +4 as the node's next and prev links. */ void listAppend(void *list, M2C_UNK *node) {
    M2C_UNK *tail;

    M2C_FIELD(node, M2C_UNK **, 0) = NULL;
    M2C_FIELD(node, M2C_UNK **, 4) = (M2C_UNK *) M2C_FIELD(list, M2C_UNK **, 4);
    tail = M2C_FIELD(list, M2C_UNK **, 4);
    if (tail != NULL) {
        *tail = node;
    }
    M2C_FIELD(list, M2C_UNK **, 4) = node;
    if (M2C_FIELD(list, M2C_UNK **, 0) == NULL) {
        M2C_FIELD(list, M2C_UNK **, 0) = node;
    }
}
