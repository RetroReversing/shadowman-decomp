#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_80118330(void);
void func_80117370(s32, void *);
void func_80117E1C(s32);
int __osRestoreInt(s32);
extern void *D_800285E0;
void func_801172C0(void *arg0) {
    s32 saved;
    u16 v;
    saved = func_80118330();
    v = arg0 ? *(u16 *)((u8 *)arg0 + 0x10) : 4;
    switch (v) {
        case 4:
            *(s16 *)((u8 *)D_800285E0 + 0x10) = 1;
            func_80117E1C(0);
            break;
        case 2:
        case 8:
            *(u16 *)((u8 *)arg0 + 0x10) = 1;
            func_80117370(*(s32 *)((u8 *)arg0 + 8), arg0);
            break;
    }
    __osRestoreInt(saved);
}

