#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct Obj {
    s32 id;
    s16 sub;
    s16 pad;
    s32 data;
} Obj;

typedef struct Slot {
    s32 id;
    s16 sub;
    s16 pad;
    Obj *refs[4];
    u16 index;
    u8 pad2[6];
} Slot;

extern Slot *D_80059870;
void func_8022F7D0(Slot *arg0, s32 arg1);

Slot *func_8022F630(Obj *obj) {
    u32 i;
    u32 j;

    for (i = 0; i < 0x76C; i++) {
        if (obj->id == D_80059870[i].id && obj->sub == D_80059870[i].sub && D_80059870[i].refs[0] == 0) {
            D_80059870[i].refs[0] = obj;
            D_80059870[i].index = i;
            return &D_80059870[i];
        }
    }
    for (i = 0; i < 0x76C; i++) {
        if (obj->id == D_80059870[i].id && obj->sub == D_80059870[i].sub) {
            for (j = 0; j < 4; j++) {
                if (D_80059870[i].refs[j] == obj) {
                    return &D_80059870[i];
                }
            }
            for (j = 0; D_80059870[i].refs[j] != 0 && j < 4; j++) {
            }
            D_80059870[i].refs[j] = obj;
            if (D_80059870[i].refs[0]->data != 0) {
                func_8022F7D0(&D_80059870[i], D_80059870[i].refs[0]->data);
            }
            return &D_80059870[i];
        }
    }
    for (i = 0; i < 0x76C; i++) {
        if (D_80059870[i].id == 0 && D_80059870[i].sub == 0) {
            D_80059870[i].id = obj->id;
            D_80059870[i].sub = obj->sub;
            D_80059870[i].refs[0] = obj;
            D_80059870[i].index = i;
            return &D_80059870[i];
        }
    }
    return 0;
}

