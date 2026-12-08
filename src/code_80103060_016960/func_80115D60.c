#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
void func_8011BA20(void *, s32, s32);
void func_80116410(void);
extern s32 D_80000300;
typedef struct {
    s16 unk0;
    s16 unk2;
    u32 unk4;
    s32 *unk8;
    s32 unkC;
    u8 pad10[0x20];
} Rec_80027720;
extern Rec_80027720 D_80027720[2];
extern Rec_80027720 *D_80027780;
extern Rec_80027720 *D_80027784;
extern s32 D_800277B0[];
extern s32 D_80027800[];
extern s32 D_80027850[];
extern volatile u32 D_A4400000;
void func_80115D60(void) {
    Rec_80027720 *ptr;
    s32 sel;

    func_8011BA20(D_80027720, 0, 0x60);
    sel = D_80000300;
    D_80027784 = &D_80027720[1];
    D_80027720[1].unk2 = 1;
    D_80027720[0].unk2 = 1;
    D_80027780 = &D_80027720[0];
    D_80027720[1].unk4 = 0x80000000;
    D_80027720[0].unk4 = 0x80000000;
    if (sel == 0) {
        D_80027720[1].unk8 = D_80027800;
    } else if (sel == 2) {
        D_80027720[1].unk8 = D_80027850;
    } else {
        D_80027720[1].unk8 = D_800277B0;
    }
    ptr = D_80027784;
    ptr->unk0 = 0x20;
    ptr->unkC = ptr->unk8[1];
    while (*(volatile u32 *)0xA4400010 > 10) {
    }
    *(volatile u32 *)0xA4400000 = 0;
    func_80116410();
}

