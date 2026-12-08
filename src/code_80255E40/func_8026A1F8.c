#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct { char pad0[0x14]; s32 f14; s32 f18; s32 f1C; char pad20[0x20]; s32 f40; s32 f44; s32 f48; s32 f4C; s32 f50; s32 f54; } S8026;
extern S8026 D_80075AA8;
extern s32 D_80075AC0;
s32 func_80268FE4(void);
s32 func_802690B4(void);

s32 func_8026A1F8(void *a0) {
    if (a0 == NULL) {
        S8026 *s = &D_80075AA8;
        if (s->f40 != 0 || s->f44 != 0 || s->f48 != 0 || !(s->f14 & 1)) {
            D_80075AA8.f40 = 0;
            D_80075AA8.f44 = 0;
            D_80075AA8.f48 = 0;
            D_80075AA8.f18 = 1;
            D_80075AA8.f1C = 0xB4;
            if (!(D_80075AA8.f14 & 1)) goto n;
        }
        D_80075AA8.f1C = D_80075AA8.f1C - 1;
        if (D_80075AA8.f1C < 0) D_80075AA8.f18 = 0;
        if (0) {
n:
            D_80075AA8.f18 = 1;
        }
        if (D_80075AC0 == 1) func_80268FE4();
    } else {
        S8026 *s = &D_80075AA8;
        if (s->f40 != 0 || s->f44 != 0 || s->f4C != 0 || s->f50 != 0 || s->f54 != 0 || !(s->f14 & 1)) {
            D_80075AA8.f40 = 0;
            D_80075AA8.f44 = 0;
            D_80075AA8.f4C = 0;
            D_80075AA8.f50 = 0;
            D_80075AA8.f54 = 0;
            D_80075AA8.f18 = 1;
            D_80075AA8.f1C = 0xB4;
            if (!(D_80075AA8.f14 & 1)) goto m;
        }
        D_80075AA8.f1C = D_80075AA8.f1C - 1;
        if (D_80075AA8.f1C < 0) D_80075AA8.f18 = 0;
        if (0) {
m:
            D_80075AA8.f18 = 1;
        }
        if (D_80075AC0 == 1) func_802690B4();
    }
    return 1;
}

