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

extern u8 slotActiveFlags;

/* Walks back from line to the nearest line with flag 0x20, wrapping from the list head to its tail; a line with flag 0x100 is only accepted when slotActiveFlags is set. */
void *findPrevTextLine(void *window, void *line) {
    void *node;

    node = line;
    for (;;) {
        if (M2C_FIELD(node, u16 *, 0x1E) & 0x20) {
            return node;
        }
        if (!(M2C_FIELD(node, u16 *, 0x1E) & 0x20)) {
            node = M2C_FIELD(node, void **, 0x38);
            if (node == NULL) {
                node = M2C_FIELD(window, void **, 4);
                if (M2C_FIELD(node, s32 *, 0x34) != 0) {
                    do {
                        node = M2C_FIELD(node, void **, 0x34);
                    } while (M2C_FIELD(node, s32 *, 0x34) != 0);
                }
            }
            if (!(M2C_FIELD(node, u16 *, 0x1E) & 0x100) || (slotActiveFlags != 0)) {
                return node;
            }
            continue;
        }
        break;
    }
    return node;
}
