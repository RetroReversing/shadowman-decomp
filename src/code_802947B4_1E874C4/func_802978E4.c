#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct {
  unsigned char pad_0[52];
  float field_34;
  unsigned char pad_38[20];
  float field_4C;
  float field_50;
  unsigned char pad_54[8];
  float field_5C;
} Rec;
extern char D_80036C28[];
s32 func_80113AD0(void);
void *func_80296BC0(s32, s32, void *);

void *func_802978E4(s32 arg0, s32 arg1, f32 arg2) {
    Rec *r;
    s32 t;
    r = func_80296BC0(arg0, arg1, D_80036C28);
    if (r != NULL) {
        r->field_50 = *(f32 *)0x21591C;
        r->field_4C = *(f32 *)0x215920;
        t = func_80113AD0();
        r->field_34 = arg2;
        r->field_5C = (f32)(t - (t / 360) * 360);
    }
    return r;
}

