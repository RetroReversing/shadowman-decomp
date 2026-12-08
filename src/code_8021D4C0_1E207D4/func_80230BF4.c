#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct { u16 id; s16 x; s32 key; } Ent;
extern Ent *D_80059890;
extern u32 D_8005989C;

void func_80230BF4(s32 arg0) {
    u32 i;
    for (i = 0; i < D_8005989C; i++) {
        if (D_80059890[i].key == arg0) {
            u16 id = D_80059890[i].id;
            for (i = 0; i < D_8005989C; i++) {
                if (D_80059890[i].id == id) {
                    D_80059890[i].id = 0xFFFF;
                    D_80059890[i].x = 0;
                }
            }
            return;
        }
    }
}

