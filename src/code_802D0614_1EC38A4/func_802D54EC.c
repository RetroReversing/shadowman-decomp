#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_80109318();
extern char D_80045930[];
extern void *D_8005EA2C;
extern s32 D_80074BB0;
struct __rows_D_80045930_14 { struct { char p0[0x8]; s32 m8; char pc[0x8]; } e[1]; };
void *func_802D54EC(void *arg0) {
    s32 t = *(s32 *)((char *)arg0 + 0x14);
    switch ((s32) ((u32)t)) {
    case 0:
        ((f32 *)((char *)arg0 + 8))[0] += *(f32 *)D_8005EA2C;
        ((f32 *)((char *)arg0 + 8))[1] += *((f32 *)D_8005EA2C + 1);
        ((f32 *)((char *)arg0 + 8))[2] += *((f32 *)D_8005EA2C + 2);
    case 1:
        func_80109318(*(s16 *)((char *)arg0 + 6), (s32)((char *)arg0 + 8), 0);
        break;
    case 2:
        if (*(s32 *)((char *)arg0 + 4) == 0xBA)
            func_80109318(*(s16 *)((char *)arg0 + 6), 0, 1);
        else
            func_80109318(*(s16 *)((char *)arg0 + 6), 0, 0);
        break;
    case 3:
        if ((u32)(D_80074BB0 - 0x10) < 4) {
            s32 index = *(s32 *)((char *)arg0 + 8);
            func_80109318(*(s16 *)((char *)arg0 + 6), (((struct __rows_D_80045930_14 *)D_80045930)->e[index].m8), 0);
        }
        break;
    }
    return (char *)arg0 + 0x18;
}

