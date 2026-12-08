#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
void func_802A6808(void);
void func_802A7D38(void *, u32);
void func_802B339C(void *);
extern f32 D_8007DB8C;

typedef struct { s32 w[3]; } vec3w;

void func_802B28E4(void *arg0) {
    u32 *s0;
    s32 cnt;
    s32 off;
    u8 *d;
    u32 n;

    do { s0 = *(u32 **)((u8 *)arg0 + 0xC);
    func_802A6808();
    func_802A7D38(arg0, 0x3F7FC3B5);
    *(f32 *)((u8 *)arg0 + 0x8C) = *(f32 *)((u8 *)arg0 + 0x8C) + *(f32 *)((u8 *)arg0 + 0x98) * D_8007DB8C; } while (0);
    if (s0 != NULL) {
        cnt = 0x1F;
        off = 0x174;
        do {
            d = (u8 *)(off + *(u32 *)(*(u8 **)((u8 *)s0 + 0x20)));
            *(vec3w *)d = *(vec3w *)(d - 12);
            cnt -= 1;
            d = (u8 *)(off + *(u32 *)(*(u8 **)((u8 *)s0 + 0x20) + 4));
            *(vec3w *)d = *(vec3w *)(d - 12);
            off -= 12;
        } while (cnt != 0);
        *(vec3w *)*(u8 **)(*(u8 **)((u8 *)s0 + 0x20)) = *(vec3w *)((u8 *)arg0 + 0x54);
        *(vec3w *)*(u8 **)(*(u8 **)((u8 *)s0 + 0x20) + 4) = *(vec3w *)((u8 *)arg0 + 0x6C);
        n = s0[0] + 1;
        s0[0] = n;
        if (n >= 0x21U) {
            s0[0] = 0x20U;
        }
    }
    *(f32 *)((u8 *)arg0 + 0x30) = *(f32 *)((u8 *)arg0 + 0x30) - D_8007DB8C;
    if (*(f32 *)((u8 *)arg0 + 0x30) <= 0.0f) {
        *(f32 *)((u8 *)arg0 + 0x30) = 0.0f;
    }
    if (*(f32 *)((u8 *)arg0 + 0x30) <= 0.0f) {
        func_802B339C(arg0);
    }
}

