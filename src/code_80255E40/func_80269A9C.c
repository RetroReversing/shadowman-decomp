#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
extern u16 D_80030F14;
extern u16 D_80030F16;
extern u16 D_80030F18;
extern char D_80030F34[];
extern s32 D_80075AA8[];

void func_8026A714(void *, f32, f32, f32, s32);

void func_80269A9C(void) {
    s32 *p = (s32 *)&D_80075AA8;
    if (((s32 *)((char *)p + 0x7C))[0] != 0) {
        func_8026A714(D_80030F34, 10.0f, 0.0f, (f32)*(s32 *)((char *)p + 0x7C), 0xFF5);
    }
    if (*(s32 *)((char *)p + 0x7C) != *(s32 *)((char *)p + 0x78)) {
        func_8026A714(D_80030F34, 10.0f, (f32)*(s32 *)((char *)p + 0x7C), (f32)*(s32 *)((char *)p + 0x78),
            (((D_80030F14 << 8) & ~0x7FF) | ((D_80030F16 * 8) & 0x7C0) | (((u16)D_80030F18 >> 2) & 0x3E) | 1) & 0xFFFF);
    }
    if (*(s32 *)((char *)p + 0x78) != 0x2710) {
        func_8026A714(D_80030F34, 10.0f, (f32)*(s32 *)((char *)p + 0x78), 10000.0f, 0);
    }
}

