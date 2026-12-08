#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { char pad[0xC]; char *list; char pad2[0x12]; s16 count; } Hdr_802734B0;
extern Hdr_802734B0 *D_8005E9F0;
extern s32 D_8002D2B4;
extern s32 D_8005EA14;
s32 func_802D0B28(s32, s8, s32);
s32 func_80231D44(f32, f32, s32, void *);

s32 func_802734B0(f32 *arg0) {
    char *p;
    s32 i;
    s8 id;

    id = ((s8 *)arg0)[0x71];
    if (id == D_8002D2B4) return 1;
    if (func_802D0B28(D_8005EA14, id, 2) != 0) {
        p = D_8005E9F0->list;
        for (i = 0; i < D_8005E9F0->count; i++) {
            if (*(s16 *)p == 5 && func_80231D44(arg0[0], arg0[1], ((s32 *)arg0)[2], p + 4) != 0) {
                if (*(s16 *)(p + 2) == D_8002D2B4) return 1;
            }
            p += 0x1C;
        }
    }
    return 0;
}

