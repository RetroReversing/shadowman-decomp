#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[8];
    s32 unk8;
    u8 padC[5];
    u8 unk11;
    u8 unk12;
    u8 unk13;
} Info802D5668;

typedef struct {
    u8 pad0[0xC];
    Info802D5668 *unkC;
} Node802D5668;

typedef struct {
    s32 unk0;
    Node802D5668 *unk4;
    u32 unk8;
    u32 unkC;
} Entry802D5668;

typedef struct {
    u8 pad0[0x384];
    s32 unk384;
} State802D5668;

void func_8022117C(u8 *, u32, s32, s16, s32, s32, s32, s32);
u32 func_802D5620(s32);
void func_802D5864(Node802D5668 *, s32);
extern Entry802D5668 D_8007C8B0[];
extern s32 D_8007C8F0;
extern s32 D_8007C8F8;
extern s32 D_8007C8FC;
extern s32 D_80052774;
extern State802D5668 D_8007BF58;
extern u8 D_8007DB78[];
extern u8 D_100F80[];

void func_802D5668(void) {
    s32 i;
    Entry802D5668 *e;
    Info802D5668 *info;

    if (D_8007C8B0[D_8007C8F8].unk0 != 0) {
        for (i = 0; i < D_80052774 * 2; i++) {
#define CUR D_8007C8B0[D_8007C8F8]
            CUR.unk8 = CUR.unkC;
            if (CUR.unk8 >= CUR.unkC) {
                if (CUR.unk8 < func_802D5620(CUR.unk0)) {
                    CUR.unk8 = CUR.unkC;
                    func_802D5864(CUR.unk4, CUR.unk0 + CUR.unkC);
                } else {
                    D_8007BF58.unk384 = -1;
                }
            }
        }
    }
    for (i = 0; i < 4; i++) {
        Entry802D5668 *e = &D_8007C8B0[(D_8007C8F0 + i) % 4];
        if (e->unk0 != 0) {
            info = e->unk4->unkC;
            D_8007C8FC = info->unk8;
            if (D_8007DB78[2] == 0) {
                func_8022117C(D_100F80, e->unk8, e->unk0,
                              (s16)((((D_100F80[0] & 0x7F) - 2) * i) + *(f32 *)0x21B194),
                              info->unk11, info->unk12, info->unk13, 0xFF);
            }
        }
    }
}

