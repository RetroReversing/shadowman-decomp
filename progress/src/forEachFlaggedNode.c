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

/* Calls callback on each node of a singly linked list (next pointer at offset 0) whose flags at 0x18 share a bit with flagMask. */
void forEachFlaggedNode(void *firstNode, s32 flagMask, M2C_UNK (*callback)(void *)) {
    void *next;
    void *node;

    node = firstNode;
    if (node != NULL) {
        do {
            next = M2C_FIELD(node, void **, 0);
            if (M2C_FIELD(node, s32 *, 0x18) & flagMask) {
                callback(node);
            }
            node = next;
        } while (node != NULL);
    }
}
