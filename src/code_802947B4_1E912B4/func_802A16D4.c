#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern s32 D_80036B1C;
extern s32 D_80036B20;
extern s32 D_80036B24;
extern u32 D_8007BAE0;
extern char D_80036CE0[];
typedef struct { s32 w[3]; } Words3;
void *func_80103878(s32, s32, s32);
void *func_80296BC0(void *, s32, char *);

void *func_802A16D4(void *arg0, s32 arg1, f32 arg2) {
    char *s0;

    if (D_8007BAE0 < 8) {
    } else {
        return NULL;
    }
    s0 = func_80296BC0(arg0, arg1, D_80036CE0);
    if (s0 != NULL) {
        u32 count = D_8007BAE0;
        f32 initial = *(f32 *)0x215F88;
        f32 scale;
        *(f32 *)(s0 + 0x50) = initial;
        *(f32 *)(s0 + 0x54) = initial;
        scale = *(f32 *)0x215F8C;
        D_8007BAE0 = count + 1;
        *(s8 *)(s0 + 0x73) = 0;
        *(Words3 *)(s0 + 0x24) = *(Words3 *)&D_80036B1C;
        *(s32 *)(s0 + 0x1C) = 0;
        *(s32 *)(s0 + 0x6C) = 0;
        *(s32 *)(s0 + 0x58) = 0;
        *(f32 *)(s0 + 0x4C) = scale;
        *(Words3 *)(s0 + 0xC) = *(Words3 *)arg0;
        *(f32 *)(s0 + 0x54) = arg2;
        *(f32 *)(s0 + 0x50) = arg2;
        *(void **)(s0 + 0x44) = func_80103878(0x9C, 2, 0);
        {
            void *p = *(void **)(s0 + 0x44);
            if (p != NULL) {
                *(s32 *)((char *)p + 4) = 0;
                *(s32 *)((char *)p + 0) = 0;
                *(s32 *)((char *)p + 0x98) = 0;
            }
        }
    }
    return s0;
}


