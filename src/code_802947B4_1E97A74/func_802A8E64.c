#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
extern void func_802A1FCC(f32, s32, s32, s32);
extern void func_802A6508(void *, s32);
extern void func_802A6588(void *, void *);
extern void func_802A8F34(void *);
extern void func_802BA1E4(s32, void *, void *);
extern s32 D_8007BD38;
extern s32 D_8007BD3C;

void func_802A8E64(void *arg0, s32 arg1, void *arg2) {
    s32 var_a1;
    void *temp_a1;

    if (arg1 == 1) {
        temp_a1 = *(void **)((u8 *)arg2 + 8);
        func_802BA1E4(*(s32 *)((u8 *)temp_a1 + 0x6C), temp_a1, arg0);
        func_802A1FCC(*(f32 *)0x2163C8, D_8007BD38, D_8007BD3C, 1);
        func_802A8F34(arg0);
        func_802A6508(arg0, 0xA);
        *(s32 *)((u8 *)arg0 + 0x30) = 0;
        return;
    }
    if (arg1 == 2) {
        func_802A6588(arg0, arg2);
        func_802A6508(arg0, 9);
        *(s32 *)((u8 *)arg0 + 0x30) = 0;
        return;
    }
    if (!(*(u8 *)((u8 *)arg0 + 0x50) & 4)) {
        *(u8 *)((u8 *)arg0 + 0x51) = (u8)(*(u8 *)((u8 *)arg0 + 0x51) + 1);
        *(u8 *)((u8 *)arg0 + 0x50) = (u8)(*(u8 *)((u8 *)arg0 + 0x50) | 4);
        func_802A8F34(arg0);
        func_802A6508(arg0, 9);
    }
}

