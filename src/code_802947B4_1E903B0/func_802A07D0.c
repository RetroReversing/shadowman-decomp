#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { s32 w[3]; } Words3;
typedef struct {
    u8 pad0[0xC];
    f32 field_C;
    s32 field_10;
    u8 pad14[4];
    Words3 field_18;
    u8 pad24[0x2C];
    f32 field_50;
    f32 field_54;
    u8 pad58[4];
    f32 field_5C;
    u8 pad60[0x13];
    s8 field_73;
} Record;

f32 func_8022EC3C(f32);
Record *func_80296BC0(s32, void *, void *);
extern char D_80036CE8[];

void *func_802A07D0(s32 arg0, Words3 *arg1, f32 arg2, f32 arg3) {
    Record *p = func_80296BC0(arg0, 0, D_80036CE8);
    if (p != NULL) {
        f32 scale, initial, limit, result;
        p->field_18 = *arg1;
        p->field_5C = arg2;
        p->field_50 = *(f32 *)0x215EC0;
        scale = func_8022EC3C(*(f32 *)0x215EC4);
        initial = p->field_5C;
        limit = *(f32 *)0x215EC8;
        result = (limit - initial) * (scale + limit);
        p->field_73 = 0;
        p->field_C = arg3;
        p->field_10 = 0;
        p->field_54 = result;
    }
    return p;
}

