#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { s32 pad0; s32 pad4; s32 state; } S;
extern s32 D_8002D4B4;
s32 func_80245684(S *);
void func_80245614(S *);
s32 func_8024522C(S *a) {
    switch ((u32)a->state) {
    case 0: break;
    case 1:
        if (func_80245684(a) != 0) {
            *(s16 *)(*(char **)((char *)a + 0xC) + 0x7A) = 3;
            a->state = 3;
            D_8002D4B4 = *(s32 *)((char *)a + 0x18);
        }
        break;
    case 2: break;
    case 3: func_80245614(a); break;
    }
    return 1;
}

