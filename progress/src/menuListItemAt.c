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

/* Returns the menu item at the given index by following the item links from the menu's first item, or NULL if the list ends first. */ void *menuListItemAt(void *menu, s32 index) {
    s32 remaining;
    void *item;

    item = M2C_FIELD(menu, void **, 4);
    if (item != NULL) {
        remaining = index - 1;
loop_2:
        if (remaining > 0) {
            item = M2C_FIELD(item, void **, 0x34);
            remaining -= 1;
            if (item == NULL) {
                goto block_4;
            }
            goto loop_2;
        }
    } else {
block_4:
        item = NULL;
    }
    return item;
}
