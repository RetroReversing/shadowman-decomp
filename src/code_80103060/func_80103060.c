#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0xA];
    u8 unkA;
    u8 unkB;
    u8 unkC;
    u8 unkD;
    u8 padE[0x80];
    u8 unk8E;
    u8 pad8F;
    s32 unk90;
} BootState;

typedef struct {
    s32 magic;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    u8 unkA;
} NmiData;

extern u8 D_34280[];
extern u8 D_4A440[];
extern s32 D_8000030C;
extern NmiData D_8000031C;
extern u8 D_103298[];
extern s32 D_80075B10;
extern u8 D_8004DF48;
extern BootState D_8007DB78;
void func_80116920(void);
void __osGetSR(void);
void func_801034E0(void);
void func_801069C0(void *, s32, s32, s32);

void func_80103060(void) {
    u32 *p;
    u32 i;

    p = (u32 *)((u32)D_4A440 | 0x80000000);
    for (i = 0; i < (u32)D_34280; i += 4) {
        *p++ = 0;
    }
    func_80116920();
    __osGetSR();
    D_8007DB78.unk90 = 0;
    D_8007DB78.unk8E = 0;
    if (D_8000030C == 1 && D_8000031C.magic == 0xC0DFACE) {
        D_8000031C.unk4 = 0;
    } else {
        D_8000031C.unk4 = 0;
        D_8000031C.unk6 = 0;
        D_8000031C.magic = 0xC0DFACE;
        D_8000031C.unk8 = 0x1E;
        D_8000031C.unkA = 0;
    }
    D_80075B10 = 0xFF;
    D_8007DB78.unkA = 0;
    D_8007DB78.unkC = 0;
    D_8007DB78.unkD = 1;
    D_8004DF48 = 0;
    func_801034E0();
    func_801069C0(D_103298, 0x80, 0, 0);
}

