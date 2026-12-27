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
void *func_80236594();
extern char D_23A864[];

/* Acquires a node through the shared helper, marks its child (+8) with flag 2 at 0x3E, and returns the child. */
void *createMarkedChildNode(s32 owner, s32 kind) {
    void *node;
    void *child;

    node = func_80236594(owner, kind, D_23A864);
    child = M2C_FIELD(node, void **, 8);
    if (child != NULL) {
        M2C_FIELD(child, s8 *, 0x3E) = 2;
    }
    return M2C_FIELD(node, void **, 8);
}
