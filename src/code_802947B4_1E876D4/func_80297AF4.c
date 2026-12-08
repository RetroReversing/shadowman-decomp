#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern int D_80036B1C;
extern int D_80036B20;
extern int D_80036B24;
extern char D_80036D80[];
u32 func_80113AD0(void);
f32 func_8022EC3C(f32);
void *func_80296BC0(s32, int *, char *);

typedef struct {
    u8 pad_00[0x4C];
    f32 unk_4C;
    f32 unk_50;
    f32 unk_54;
    u8 pad_58[0x10];
    s32 unk_68;
    s32 unk_6C;
} S_func_80297AF4_result;

typedef struct { s32 a; s32 b; s32 c; } Words3;

void *func_80297AF4(s32 arg0) {
    s32 random;
    f32 scale;
    f32 offset;
    S_func_80297AF4_result *result;

    result = func_80296BC0(arg0, &D_80036B1C, D_80036D80);
    if (result != NULL) {
        random = func_80113AD0();
        scale = *(f32 *)0x215934;
        offset = (f32)((random % 40) + 0x46);
        result->unk_50 = offset;
        result->unk_54 = offset;
        result->unk_4C = func_8022EC3C(scale) + scale;
        *(f32 *)((u8 *)result + 0xC) = func_8022EC3C(*(f32 *)0x215938) + *(f32 *)0x21593C;
        *(Words3 *)((u8 *)result + 0x24) = *(Words3 *)&D_80036B1C;
    }
    return result;
}

