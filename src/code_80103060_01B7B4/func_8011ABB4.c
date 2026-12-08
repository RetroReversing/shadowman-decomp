#include "decompdecomp_sync_fe0aa1772bb8f0f70446.h"
#line 1 "func.c"
extern u16 D_80028708[];
extern f32 D_80028728[];

static inline u16 *counts8011ABB4(void) { return D_80028708; }
static inline f32 *divs8011ABB4(void) { return D_80028728; }

s32 func_8011ABB4(f32 *out, s16 *arg1) {
    s16 i;
    s16 j;
    s16 start;
    s16 *src;
    f32 scale;
    u16 *tbl;
    f32 *div;

    start = 0;
    src = arg1 + 0x50;
    i = 0;
    tbl = counts8011ABB4();
    div = divs8011ABB4();
    scale = *(f32 *)0x102874;
    do {
        j = start;
        while (j < tbl[i]) {
            out[j] = (f32)src[j] / div[((struct { s16 sel[0x50]; s16 src[0x100]; } *)arg1)->sel[i]] * scale;
            j++;
        }
        start = tbl[i];
        i++;
    } while (i < 0x10);
    for (i = *(s16 *)&D_80028708[15]; i < 0x100; i++) {
        out[i] = 0.0f;
    }
    return 1;
}

