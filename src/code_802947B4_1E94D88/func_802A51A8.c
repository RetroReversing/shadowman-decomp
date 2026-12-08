#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
void *func_80296BC0();
extern char D_80036D08[];
typedef struct { u8 pad[0x50]; f32 x,y; u8 pad2[0x10]; u8 a; s8 b,c; } Rec;
void *func_802A51A8(s32 a, s32 b) {
    Rec *p = func_80296BC0(a,b,D_80036D08);
    if (p != NULL) {
        p->x=*(f32 *)0x21621C;
        p->y=*(f32 *)0x216220;
        p->a=0xB4;
        p->b=10;
        p->c=5;
    }
    return p;
}

