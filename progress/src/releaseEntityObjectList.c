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

M2C_UNK releaseEntityObject(M2C_UNK *);                   /* extern */

/* Releases every entity in the list (type 2, state 0x10). The list head is reloaded after each release, since releasing unlinks the entity. */
void releaseEntityObjectList(M2C_UNK *listHead) {
    M2C_UNK *node;

    node = listHead;
    node = *node;
    if (node != NULL) {
        do {
            if ((M2C_FIELD(node, s32 *, 0x18) == 2) && (M2C_FIELD(node, s16 *, 0x16) == 0x10)) {
                releaseEntityObject(node);
                node = listHead;
            }
            node = *node;
        } while (node != NULL);
    }
}
