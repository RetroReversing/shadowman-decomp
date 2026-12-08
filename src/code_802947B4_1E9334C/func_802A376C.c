#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_8022DDD0(s32, s32, s32, s32, s32);
void *func_80296BC0(s32 *, s32, s32 *);
extern s32 D_80036B1C;
extern s32 D_80036C00;
extern s32 D_80075568;
extern void *D_8007BAE4;
extern s8 D_8007DB98;
typedef struct { s32 a; s32 b; s32 c; } Words3;

void func_802A376C(s8 arg0) {
    s32 *base;
    u8 *rec;
    f32 f;

    rec = func_80296BC0(&D_80036B1C, 0, &D_80036C00);
    if (rec != NULL) {
        base = &D_80075568;
        *(Words3 *)rec = *(Words3 *)&base[9];
        *(s16 *)(rec + 0x70) = -1;
        rec[0x72] = arg0;
        rec[0x73] = 0;
        D_8007BAE4 = rec;
        f = *(f32 *)0x2160E0;
        *(f32 *)(rec + 0x54) = f;
        *(f32 *)(rec + 0x50) = f;
        D_8007DB98 = 1;
        func_8022DDD0(0, 10, 0xFF, 0xFF, 0xFF);
    }
}

