/* Walks a linked list of loaded entries; for each entry with kind 1 or 2 that has a release callback, calls it. */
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

void releaseLoadedEntries(void *head) {
    M2C_UNK (*release)(void *);
    s32 kind;
    void *next;
    void *node;

    node = head;
    if (node != NULL) {
        do {
            kind = M2C_FIELD(node, s32 *, 0x18);
            next = M2C_FIELD(node, void **, 0);
            if ((kind < 3)) {
                if ((kind > 0)) {
                    release = M2C_FIELD(node, M2C_UNK (**)(void *), 0x10);
                    if (release != NULL) {
                        release(node);
                    }
                }
            }
            node = next;
        } while (node != NULL);
    }
}
