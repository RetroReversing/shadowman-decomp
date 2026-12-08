#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_802244AC(void *, s32);
s32 func_802383C0(void);
s32 func_802397D0(s32);
s32 func_8023981C(s32);
s32 func_802398C8(s32, void *, s32);
s32 func_8023B83C(void *);
extern s32 D_8002C1B0;
extern s32 D_8005EA2C;

void func_8023AF20(void *arg0) {
    s32 temp_a0;
    
    s32 flag;

    if (*(u16 *)((char *)(*(void **)((char *)arg0 + 0x64)) + 0x3C) & 8) {
        func_802383C0();
    }
    func_802397D0(D_8005EA2C + 0x3C);
    temp_a0 = D_8005EA2C;
    temp_a0 += 0x3C;
    func_802398C8(temp_a0, (char *)arg0 + 0x34, temp_a0);
    func_8023B83C(arg0);
    flag = *(u16 *)((char *)arg0 + 0x78) & 2;
    temp_a0 = *(s32 *)((char *)arg0 + 0x80);
    D_8002C1B0 = temp_a0;
    if (flag) {
        func_802244AC(arg0, 1);
    } else {
        func_802244AC(arg0, 0);
    }
    func_8023981C(D_8005EA2C + 0x3C);
}

