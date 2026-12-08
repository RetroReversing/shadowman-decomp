#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { s32 x; f32 y; s32 z; } V252;
typedef struct { u32 state; V252 pos; f32 t; } D252;
typedef struct { u8 p0[0x24]; V252 pos; u8 p30[0x3C]; D252 *data; u8 p70[0xA]; s16 type; } O252;
typedef struct { u8 p0[8]; O252 *obj; } A252;
typedef struct { s16 a, b, c, d; } S252;
extern O252 D_80075568;
extern S252 D_8002DD94[];
extern s32 D_8002D4A8, D_8002D4AC, D_80072C38, D_80074BB0;
extern f32 D_80074BC0;
s32 func_80109318(s16 arg0, s32 arg1, s32 arg2);
void func_80109A78(s32 arg0);

void func_80252BF8(A252 *arg0) {
    O252 *o = arg0->obj;
    D252 *d = o->data;
    s32 *speed;
    s32 i;
    f32 step;

    if (D_80074BB0 == 9) {
        i = 0;
        speed = &D_8002D4A8;
    } else {
        i = 1;
        speed = &D_8002D4AC;
    }

    switch (o->type) {
    case 0:
        if (d->state == 0) {
            d->pos = o->pos;
            d->t = o->pos.y;
            d->state = 1;
        }
        break;
    case 1:
        switch (d->state) {
        case 1:
            d->t = d->pos.y + (f32)*speed * *(f32 *)0x203334;
            if (o->pos.y != d->t) {
                d->state = 2;
                D_80072C38 = func_80109318(D_8002DD94[i].b, (s32)&o->pos, 1);
            }
            break;
        case 2:
            step = D_80074BC0 * *(f32 *)0x203338;
            o->pos.y += step;
            D_80075568.pos.y += step;
            if (o->pos.y > d->t) {
                o->pos.y = d->t;
                d->state = 1;
                func_80109A78(D_80072C38);
                func_80109318(D_8002DD94[i].d, (s32)&o->pos, 0);
            }
            break;
        case 4:
            o->pos.y -= D_80074BC0 * *(f32 *)0x20333C;
            if (o->pos.y < d->t) {
                o->pos.y = d->t;
                d->state = 3;
                func_80109A78(D_80072C38);
                func_80109318(D_8002DD94[i].d, (s32)&o->pos, 0);
            }
            break;
        }
        break;
    case 100:
        d->state = 4;
        d->t = d->pos.y;
        o->type = 1;
        D_80072C38 = func_80109318(D_8002DD94[i].b, (s32)&o->pos, 1);
        break;
    case 200:
        d->t = d->pos.y + (f32)*speed * *(f32 *)0x203340;
        o->pos.y = d->t;
        d->state = 3;
        o->type = 1;
        break;
    }
}

