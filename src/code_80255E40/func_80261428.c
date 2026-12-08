#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x18]; s32 f18; s32 f1C; s32 f20; s32 f24; } Obj1428;
typedef struct { s32 id; s32 arg; void (*func)(Obj1428 *, s32); s32 val; } Ent1428;
extern Ent1428 D_20B440[0x280];
extern s32 D_80030C50;
extern s32 D_80030FC0;
extern s32 *D_80075F14;
s32 func_80262088(void *, s32);

void func_80261428(s32 count, Obj1428 *obj) {
    s32 i;
    u32 j;
    s32 found;

    for (i = 0; i < count; i++, obj++) {
        found = 0;
        D_80030C50++;
        for (j = 0; j < sizeof(D_20B440) / sizeof(Ent1428); j++) {
            if (obj->f20 == D_20B440[j].id) {
                if (D_20B440[j].val != -1) {
                    obj->f18 = D_20B440[j].val;
                }
                if (D_20B440[j].func != 0) {
                    D_20B440[j].func(obj, D_20B440[j].arg);
                }
                found = 1;
                break;
            }
        }
        if (!found) {
            for (i = 0; i < D_80030FC0; i++) {
                if (obj->f20 == D_80075F14[i]) {
                    func_80262088(obj, i);
                    break;
                }
            }
        }
    }
}

