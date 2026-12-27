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

/* Appends a memory block to the end of a singly linked list starting at listHead. */ void memBlockAppend(M2C_UNK *block, M2C_UNK *listHead) {
    M2C_UNK *node;
    M2C_UNK *last;

    node = listHead;
    last = NULL;
    if (node != NULL) {
        do {
            last = node;
            node = *last;
        } while (node != NULL);
    }
    if (last != NULL) {
        *last = block;
        M2C_FIELD(block, M2C_UNK **, 4) = last;
    }
}
