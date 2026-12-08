#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
s32 func_8026E2F4(s32);
void func_8023B630(f32 *,f32 *,f32 *);
void func_80109318(s32, void *, s32);
typedef struct { s32 state; unsigned char pad_4[8]; f32 vel; } S80258ABC;
typedef struct { u8 pad0[0x18]; f32 pos; u8 pad1C[8]; f32 v24[4]; f32 v34[4]; u8 pad44[0x28]; S80258ABC *data; u8 pad70[0xA]; s16 unk7A; } O80258ABC;
typedef struct { u8 pad0[8]; O80258ABC *obj; } A80258ABC;
extern s32 D_80052774;
void func_80258ABC(A80258ABC *arg0) {
    O80258ABC *obj = arg0->obj;
    S80258ABC *data = obj->data;
    s32 i;
    s32 two, value;
    f32 old;
    f32 k0, k1, k2, k3, k4;

    switch (data->state) {
    case 0:
        obj->unk7A = 0;
        data->state = 1;
        if (func_8026E2F4(0x9A) != 0) {
            obj->pos = *(f32 *)0x203838;
            data->state = 4;
            func_8023B630(&obj->pos, obj->v34, obj->v24);
        }
        break;
    case 1:
        if (obj->unk7A == 1) {
            func_80109318(0x1CF, obj->v24, 0);
            data->state = 2;
            data->vel = *(f32 *)0x20383C;
        }
        break;
    case 2:
    case 3:
        i = D_80052774;
        if (i != 0) {
            two = 2;
            value = 3;
            k0 = *(f32 *)0x203840;
            k1 = *(f32 *)0x203844;
            k2 = *(f32 *)0x203848;
            k3 = *(f32 *)0x20384C;
            k4 = *(f32 *)0x203850;
        update:
                data->vel += obj->pos * k0;
                old = obj->pos;
                obj->pos = old + data->vel;
                if (k1 < old && obj->pos <= k1) {
                    do { if (data->state == two) {
                        func_80109318(0x1D0, obj->v24, 0);
                        data->state = value;
                    } } while (0);
                    obj->pos = -obj->pos - k2 + k1;
                    data->vel = -(data->vel * k3);
                    if (data->vel < k4) {
                        data->state = 4;
                        obj->pos = k1;
                    }
                }
            if (--i != 0) goto update;
        }
        func_8023B630(&obj->pos, obj->v34, obj->v24);
        break;
    }
}


