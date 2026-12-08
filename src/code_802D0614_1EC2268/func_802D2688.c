#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern f32 D_80074BC0;
extern f32 D_8007DB8C;
extern char D_8007C1AC[];
extern s32 D_8007C300;
extern s32 D_8007C304;
extern s32 D_8007C308;
extern f32 D_8007C30C;
extern f32 D_8007C310;
extern f32 D_8007C314;
extern f32 D_8007DB88[];

void func_8023A154(f32, f32, f32, f32 *, void *);

void func_802D2688(s32 arg0, s32 arg1) {
    f32 vec[3];
    f32 scale;
    f32 *p;
    f32 temp;

    func_8023A154(D_8007C30C, D_8007C310, D_8007C314, &vec[0], D_8007C1AC);
    temp = vec[0];
    scale = D_8007DB8C;
    p = (f32 *)(D_8007C1AC - 0x254);
    p[0x1F4 / 4] += temp * scale;
    p[0x1F8 / 4] += vec[1] * scale;
    p[0x1FC / 4] += vec[2] * scale;
    if (D_8007C300 > 0) {
        D_8007C300 = (s32)((f32)D_8007C300 - D_80074BC0);
        if (D_8007C300 <= 0) {
            D_8007C30C = 0.0f;
            D_8007C300 = 0;
        }
    }
    if (D_8007C304 > 0) {
        D_8007C304 = (s32)((f32)D_8007C304 - D_80074BC0);
        if (D_8007C304 <= 0) {
            D_8007C310 = 0.0f;
            D_8007C304 = 0;
        }
    }
    if (D_8007C308 > 0) {
        D_8007C308 = (s32)((f32)D_8007C308 - D_80074BC0);
        if (D_8007C308 <= 0) {
            D_8007C314 = 0.0f;
            D_8007C308 = 0;
        }
    }
}

