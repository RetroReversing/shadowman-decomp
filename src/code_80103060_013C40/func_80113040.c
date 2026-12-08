#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct {
    unsigned char pad_0[16];
    float field_10;
    float field_14;
    unsigned char pad_18[4];
    float field_1C;
} __repair_record_arg0;

f32 func_80113040(void *arg0, s32 arg1) {
    __repair_record_arg0 *p = (__repair_record_arg0 *)arg0;
    f32 v;
    f32 w;
    f32 a;
    f32 k;

    v = p->field_14 + p->field_10 * ((f32)arg1);
    p->field_14 = v;
    w = v;
    if (*((f32 *)0x1023B8) < v) {
        w = v - *((f32 *)0x1023BC);
    }
    p->field_14 = w;
    a = w;
    if (w < 0.0f) {
        a = -w;
    }
    a = a - *((f32 *)0x1023C0);
    k = p->field_1C;
    return k * a;
}

