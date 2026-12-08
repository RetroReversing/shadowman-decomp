#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { s32 x; f32 y; s32 z; } V252;
typedef struct { u32 state; V252 pos; f32 t; } D252;
typedef struct { u8 p0[0x24]; V252 pos; u8 p30[0x3C]; D252 *data; u8 p70[0xA]; s16 type; } O252;
typedef struct { u8 p0[8]; O252 *obj; } A252;
extern O252 D_80075568;
void func_80295DBC(void);

void func_80252E84(A252 *arg0) {
    O252 *o = arg0->obj;
    D252 *d = o->data;
    f32 step;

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
            d->t = d->pos.y + *(f32 *)0x203344;
            if (o->pos.y == d->t) {
            } else {
                d->state = 2;
            }
            break;
        case 2:
            step = D_80074BC0 * *(f32 *)0x203348;
            o->pos.y += step;
            D_80075568.pos.y += step;
            if (o->pos.y > d->t) {
                o->pos.y = d->t;
                d->state = 5;
                d->t = *(f32 *)0x20334C;
            }
            break;
        case 5:
            d->t -= D_80074BC0;
            if (d->t < 0.0f) {
                d->state = 1;
                func_80295DBC();
            }
            break;
        }
        break;
    case 0xC8:
        d->t = d->pos.y + *(f32 *)0x203350;
        o->pos.y = d->t;
        d->state = 3;
        break;
    }
}

