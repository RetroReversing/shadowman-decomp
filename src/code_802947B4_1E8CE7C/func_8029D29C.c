#include "decompdecomp_sync_17da41269ef6e8244a10.h"
#line 1 "func.c"
extern char D_80036D70[];
void *func_80296BC0(s32, s32, void *);

void func_8029D29C(s32 arg0) {
    char *rec;
    f32 zero;
    f32 a;
    f32 b;

    rec = func_80296BC0(arg0, 0, D_80036D70);
    if (rec != NULL) {
        a = *(f32 *)0x215CAC;
        b = *(f32 *)0x215CB0;
        zero = 0.0f;
        *(s8 *)(rec + 0x73) = 0;
        *(f32 *)(rec + 0x50) = a;
        *(f32 *)(rec + 0x54) = a;
        *(f32 *)(rec + 0x4C) = b;
        *(f32 *)(rec + 0x2C) = zero;
        *(f32 *)(rec + 0x28) = zero;
        *(f32 *)(rec + 0x24) = zero;
    }
}

