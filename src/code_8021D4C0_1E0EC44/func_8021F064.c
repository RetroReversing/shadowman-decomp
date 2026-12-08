#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_80103480(void *, void *, s32);
void func_801133B0(void *, void *, void *);
void func_8011360C(void *);
void func_8011365C(void *, void *);
void func_80222860(void *, void *);
extern s32 D_8002C240;
extern char D_80052780[];
extern char D_800538C8[];
extern s32 D_80058E00;
extern s32 D_80058E04;
extern s32 D_80058E08;
extern s32 D_80058E0C;
extern s32 D_80058E10;
extern char D_80058E20[];
extern char D_80058E68[];
extern char D_80058EA8[];
extern u8 *D_8005EA2C;

typedef struct S_func_8021F064_arg0 {
    char unk_00[0x28];
    f32 unk_28;
    f32 unk_2C;
    f32 unk_30[3];
    f32 unk_3C;
} S_func_8021F064_arg0;

void func_8021F064(void) {
    S_func_8021F064_arg0 sp10;

    D_80058E0C = 0;
    D_80058E08 = 0;
    D_80058E10 = 0;
    func_8011360C(&sp10);
    sp10.unk_28 = *(f32 *)0x2000B0;
    func_8011365C(&sp10, D_80058E68);
    func_80222860(D_8005EA2C + 0x3C, &sp10);
    func_80103480(D_80058EA8, &sp10, 0x40);
    sp10.unk_30[0] = *(f32 *)(D_8005EA2C + 0x60);
    sp10.unk_30[1] = *(f32 *)(D_8005EA2C + 0x64) * *(f32 *)(D_8005EA2C + 0x104);
    sp10.unk_30[2] = *(f32 *)(D_8005EA2C + 0x68);
    func_801133B0(&sp10, D_80052780, &sp10);
    func_801133B0(&sp10, (char *)((D_8002C240 * 0x1888) + D_800538C8), D_80058E20);
    D_80058E00 = 0;
    D_80058E04 = 0;
}

