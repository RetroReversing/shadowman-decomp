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

extern s32 (*D_800596A4)(s32);

/* Resets a text node: calls the node's own callback at +0x1C, then the global release hook with the node's +0xC data. The window argument is unused. */
void resetTextNode(s32 window, void *node) {
    s32 (*nodeCallback)();

    if (node != NULL) {
        nodeCallback = M2C_FIELD(node, s32 (**)(), 0x1C);
        if (nodeCallback != NULL) {
            nodeCallback();
        }
        if (D_800596A4 != NULL) {
            D_800596A4(M2C_FIELD(node, s32 *, 0xC));
        }
    }
}
