#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern s32 D_80052770;
extern void *D_8006A4FC;

void func_8010B470(f32 arg0) {
    f32 temp_fv0;
    f32 var_fv0f;
    f32 field;

    field = ((f32 *)D_8006A4FC)[7];
    field = field + (arg0 * (f32)((s32 *)&D_80052770)[1]);
    if (field < 0.0f) {
        field += *(f32 *)0x101F40;
    }
    temp_fv0 = *(f32 *)0x101F44;
    if (temp_fv0 < field) {
        field -= temp_fv0;
    }
    ((f32 *)D_8006A4FC)[7] = field;
}

