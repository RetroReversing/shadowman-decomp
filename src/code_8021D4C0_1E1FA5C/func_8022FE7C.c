#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { u16 id; s16 unk_02; s32 unk_04; } Entry8022FE7C;
extern Entry8022FE7C *D_80059874;
extern u16 D_80059880;

void func_8022FE7C(s32 arg0) {
    u32 i;
    u32 j;
    u16 key;
    for (i = 0; i < D_80059880; i++) {
        if (D_80059874[i].unk_04 == arg0) {
            key = D_80059874[i].id;
            for (j = i; j < D_80059880; j++) {
                if (D_80059874[j].id == key) {
                    D_80059874[j].id = 0xFFFF;
                    D_80059874[j].unk_02 = 0;
                }
            }
            return;
        }
    }
}

