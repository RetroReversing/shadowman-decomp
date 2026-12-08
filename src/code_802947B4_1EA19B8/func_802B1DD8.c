#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern f32 D_8007DB8C;
s32 func_802A6808();
s32 func_802B275C();

typedef struct { u32 count; s32 idx; struct { f32 a, b, c; } e[12]; } Hist;
typedef struct {
    u8 pad_0[8];
    u8 *field_8;
    Hist *field_C;
    u8 pad_10[32];
    f32 field_30;
    u8 pad_34[16];
    s32 field_44;
    u8 pad_48[12];
    f32 field_54, field_58, field_5C, field_60;
    u8 pad_64[8];
    f32 field_6C, field_70, field_74;
} Obj;

void func_802B1DD8(Obj *arg0) {
    Hist *h = arg0->field_C;
    f32 t;
    f32 t2;

    func_802A6808();
    if (*(u8 *)(*(s32 *)(arg0->field_8 + 8) + arg0->field_44 * 0x50 + 0x33) & 1) {
        arg0->field_70 = arg0->field_70 - D_8007DB8C * *(f32 *)0x2169A8;
    }
    t = arg0->field_60 + D_8007DB8C;
    arg0->field_60 = t;
    if (*(f32 *)0x2169AC < t) {
        arg0->field_60 = 0.0f;
    }
    if (h != 0) {
        if (h->idx-- == 0) {
            h->idx = 0xB;
        }
        h->e[h->idx].a = arg0->field_54 - arg0->field_6C;
        h->e[h->idx].b = arg0->field_58 - arg0->field_70;
        h->e[h->idx].c = arg0->field_5C - arg0->field_74;
        h->count = h->count + 1;
        if (h->count >= 0xD) {
            h->count = 0xC;
        }
    }
    t2 = arg0->field_30 - D_8007DB8C;
    arg0->field_30 = t2;
    if (t2 <= 0.0f) {
        arg0->field_30 = 0.0f;
    }
    if (arg0->field_30 <= 0.0f) {
        func_802B275C(arg0);
    }
}

