#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct {
    s32 state;
    f32 base;
    f32 offset;
    s32 unkC;
    s32 sound;
} Data80258994;

typedef struct {
    u8 pad0[0x18];
    f32 unk18;
    u8 pad1C[8];
    u8 unk24[0x10];
    u8 unk34[0x38];
    Data80258994 *data;
    u8 pad70[0xA];
    s16 unk7A;
} Obj80258994;

typedef struct {
    u8 pad0[8];
    Obj80258994 *obj;
} Arg80258994;

typedef struct {
    u8 pad0[0x16];
    s16 unk16;
} S80075510;

s32 func_80109918(void *, s32, s32);
void func_80109A1C(s32);
void func_8023B630(void *, void *, void *);
extern f32 D_80074BC0;
extern S80075510 *D_80075510;

void func_80258994(Arg80258994 *arg0) {
    Obj80258994 *obj = arg0->obj;
    Data80258994 *data = obj->data;

    switch (data->state) {
    case 0:
        {
            f32 v = obj->unk18;
            data->state = 1;
            data->base = v;
        }
        obj->unk7A = 0;
        break;
    case 1:
        if (obj->unk7A == 1) {
            data->offset = 0.0f;
            data->state = 2;
            obj->unk7A = 0;
            D_80075510->unk16 = 2;
            data->sound = func_80109918(obj->unk24, 0x7F, 0x17B);
        }
        break;
    case 2:
        data->offset += D_80074BC0 * *(f32 *)0x203830;
        if (*(f32 *)0x203834 <= data->offset) {
            data->offset = *(f32 *)0x203834;
            data->state = 0;
            func_80109A1C(data->sound);
        }
        D_80075510->unk16 = 2;
        obj->unk18 = data->base + data->offset;
        func_8023B630(&obj->unk18, obj->unk34, obj->unk24);
        break;
    }
}

