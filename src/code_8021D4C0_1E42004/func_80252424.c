#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V524;
typedef struct { s32 state; s32 timer; } D524;
typedef struct { u8 p0[0x24]; V524 pos; u8 p30[0x38]; s32 *out; D524 *data; u8 p70[0xA]; s16 type; } O524;
typedef struct { u8 p0[8]; O524 *obj; } A524;
typedef struct { s32 a; s32 b; } G524;
extern G524 D_80052770;
extern s32 D_8002D4B4;
s32 func_8026E698(V524 *);
void func_8026E9C4(O524 *, s32);
void func_80109318(s32, V524 *, s32);

void func_80252424(A524 *arg0) {
    O524 *o = arg0->obj;
    D524 *d = o->data;
    s32 *out = o->out;
    s32 v;

    switch (d->state) {
    case 0:
        v = func_8026E698(&o->pos);
        if (v != -1) {
            d->state = v;
            if (v == 1) {
                *out = 2;
            } else {
                *out = 0;
            }
        } else {
            if (o->type == 0) {
                d->state = 1;
                *out = 2;
            } else {
                d->state = 2;
                *out = 0;
            }
            func_8026E9C4(o, d->state);
        }
        o->type = 0;
        break;
    case 1:
        if (o->type == 1) {
            d->state = 2;
            o->type = 0;
            *out = 0;
            func_80109318(0x1BC, &o->pos, 0);
            func_8026E9C4(o, d->state);
        } else if (o->type == 3) {
            if ((u32)(D_8002D4B4 - 1) < 2) {
                d->state = 3;
                d->timer = 0x28;
                *out = 0;
                o->type = 0;
                func_80109318(0x1BC, &o->pos, 0);
                func_8026E9C4(o, d->state);
            }
        }
        break;
    case 2:
        if (o->type == 1) {
            d->state = 1;
            o->type = 0;
            *out = 2;
            func_80109318(-1, &o->pos, 0);
            func_8026E9C4(o, d->state);
        }
        break;
    case 3:
        d->timer -= D_80052770.b;
        if (d->timer < 0) {
            d->state = 1;
            o->type = 0;
            *out = 2;
            func_80109318(-1, &o->pos, 0);
            func_8026E9C4(o, d->state);
        }
        break;
    }
}

