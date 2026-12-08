#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern char D_80034B78[];
extern s32 D_80075568[];
s32 func_8010E590();
typedef struct { s32 a,b,c; } Words3;
void func_802876D4(void) {
    union { Words3 words; struct { s32 x; f32 y; s32 z; } vec; } frame;
    Words3 *src = (Words3 *)D_80075568;
    frame.words = *(Words3 *)((s32 *)src + 9);
    frame.vec.y += *(f32 *)0x214FFC;
    func_8010E590(D_80034B78, &frame);
}

