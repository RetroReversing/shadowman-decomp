#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct {
    u32 state;
    f32 timer;
} Data8025B2F0;

typedef struct {
    u8 pad0[0x24];
    u8 pos[0x44];
    s32 *flag;
    Data8025B2F0 *data;
    u8 pad70[0xA];
    s16 unk7A;
} Obj8025B2F0;

typedef struct {
    u8 pad0[8];
    Obj8025B2F0 *obj;
} Arg8025B2F0;

void func_80109318(s32, void *, s32);
extern s32 D_8002D4B4;
extern f32 D_80074BC0;

void func_8025B2F0(Arg8025B2F0 *arg0) {
    Obj8025B2F0 *obj = arg0->obj;
    Data8025B2F0 *data = obj->data;
    s32 *flag = obj->flag;

    switch (data->state) {
    case 0:
        *flag = 0;
        if (obj->unk7A == 3) {
            obj->unk7A = 0;
            if (D_8002D4B4 == 1) {
                func_80109318(-1, obj->pos, 0);
                data->state = 1;
            }
        }
        break;
    case 1:
        *flag = 1;
        if (obj->unk7A == 3) {
            obj->unk7A = 0;
            if (D_8002D4B4 == 0) {
                data->state = 2;
                data->timer = *(f32 *)0x203A04;
            }
        }
        break;
    case 2:
        if (obj->unk7A == 3) {
            obj->unk7A = 0;
            if (D_8002D4B4 == 1) {
                data->state = 1;
            }
        } else {
            data->timer -= D_80074BC0;
            if (data->timer < 0.0f) {
                func_80109318(0x1D2, obj->pos, 0);
                data->state = 0;
            }
        }
        break;
    }
}

