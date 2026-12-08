#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { unsigned char pad_0[4]; short field_4; unsigned short field_6; } Rec;
extern void *func_8021E320(s32);
extern void *D_800569C0;
extern void *D_800569C4;
extern void *D_800569C8;

void *func_8021F804(void) {
    void *var_a1;
    void *tmp;
    if (D_800569C8 != NULL) {
        var_a1 = D_800569C8;
        D_800569C8 = (char *)var_a1 + 0x1C;
        ((Rec *)D_800569C4)->field_6++;
        if ((s16)((Rec *)D_800569C4)->field_6 >= ((Rec *)D_800569C4)->field_4) {
            D_800569C8 = NULL;
        }
    } else {
        tmp = func_8021E320(0x1C08);
        var_a1 = NULL;
        if (tmp != NULL) {
            ((Rec *)tmp)->field_6 = 1;
            ((struct { void *next; } *)tmp)->next = NULL;
            ((Rec *)tmp)->field_4 = 0x100;
            if (D_800569C0 != NULL) {
                void *old = D_800569C4;
                D_800569C4 = tmp;
                *(void **)old = tmp;
            } else {
                D_800569C4 = tmp;
                D_800569C0 = tmp;
            }
            var_a1 = (char *)tmp + 8;
            D_800569C8 = (char *)tmp + 0x24;
        }
    }
    return var_a1;
}

