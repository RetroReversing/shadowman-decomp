#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct {
    s32 obj;
    u32 a : 8;
    u32 b : 1;
    u32 c : 7;
    u32 id : 16;
} Data9918;
typedef struct {
    u8 hdr[8];
    Data9918 data;
} Node9918;
Node9918 *func_80239398(s32, s32, s32, u8 *, s32);
s32 *func_80261408(void);
extern u8 D_1096B0[];
extern s32 D_8002E0A0;
extern s32 D_8005EA0C;
extern u8 D_8005EA0F;

Node9918 *func_80109918(s32 arg0, s32 arg1, u16 arg2) {
    Node9918 *node;
    Data9918 *data;

    if (arg2 >= 0x1FF || arg0 == 0) {
        return NULL;
    }
    if (D_8005EA0C == -1) {
        node = func_80239398(D_8002E0A0, 0, 0, D_1096B0, 0x10);
    } else {
        node = func_80239398(func_80261408()[D_8005EA0C], 0, 0, D_1096B0, 0x10);
    }
    data = &node->data;
    data->obj = arg0;
    data->a = 0;
    data->b = 0;
    data->id = arg2;
    data->c = D_8005EA0F;
    return node;
}

