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

extern s32 (*gTextNodeHook)(s32);

/* Runs a text node's own finish callback (at +0x20), then the global hook with the node's data pointer (at +0xC). */
void runTextNodeCallbacks(s32 window, void *node) {
    s32 (*callback)();

    if (node != NULL) {
        callback = M2C_FIELD(node, s32 (**)(), 0x20);
        if (callback != NULL) {
            callback();
        }
        if (gTextNodeHook != NULL) {
            gTextNodeHook(M2C_FIELD(node, s32 *, 0xC));
        }
    }
}
