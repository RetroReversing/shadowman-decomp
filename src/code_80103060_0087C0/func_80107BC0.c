#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 alHeapInit(void *, void *, s32);
void *func_801043F8(s32, s32, s32);
void *func_8010670C(s32, s32);
void func_80106848(void *, s32);
void func_8010AB90(void *, s32, void *);
void func_8010F160(void *);
void osCreateMesgQueue(void *, void *, s32);

typedef struct { s32 maxVVoices; s32 maxPVoices; s32 maxUpdates; s32 maxFXbusses; void *dmaproc; void *heap; s32 outputRate; u8 fxType; } Cfg07BC0;
typedef struct { s32 rate; s32 unk4; s32 unk8; s32 unkC; } Out07BC0;
typedef struct { s32 unk0; s32 unk4; s32 unk8; } E1_07BC0;
typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; } E2_07BC0;
typedef struct { s32 unk0; s32 unk4; void *unk8; u8 unkC[0x54]; s32 unk60; s32 unk64; E1_07BC0 a[16]; s32 pad128[2]; E2_07BC0 b[32]; } G07BC0;
typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; u8 pad10[8]; s16 unk18; } H07BC0;
typedef struct { f32 a; f32 b; } F07BC0;

extern s32 D_8004AE30;
extern s32 D_8004AEAC;
extern s32 D_8004DA70;
extern void *D_8004DA80;
extern H07BC0 D_8004DA90;
extern void *D_8004DA9C;
extern s8 D_8004DAD4;
extern s32 D_8004DAD8;
extern G07BC0 D_8004DAE0;
extern s32 D_8004DE90;
extern F07BC0 D_8004DF10;
extern s16 D_8004DF18;
extern s32 D_8004DF20;

void func_80107BC0(void) {
    Cfg07BC0 cfg;
    u8 unused[0x28];
    Out07BC0 out;
    s32 i;
    f32 v;
    void *s;
    void **p;
    s32 x;

    alHeapInit(&D_8004DA70, func_801043F8(0x16C00, 3, 0), 0x16C00);
    osCreateMesgQueue(&D_8004DF20, &D_8004DE90, 0x20);
    D_8004DF18 = -1;
    D_8004DA90.unk0 = 0;
    D_8004DA90.unkC = 0;
    D_8004DA90.unk8 = 0;
    D_8004DA90.unk18 = -1;
    v = *(f32 *)0x100580;
    D_8004DF10.a = v;
    D_8004DF10.b = v;
    for (i = 15; i >= 0; i--) {
        D_8004DAE0.a[i].unk0 = 0;
    }
    for (i = 31; i >= 0; i--) {
        D_8004DAE0.b[i].unk0 = 0;
    }
    cfg.maxVVoices = 0x10;
    cfg.maxPVoices = 0x10;
    cfg.maxUpdates = 0x80;
    cfg.dmaproc = 0;
    cfg.fxType = 0;
    cfg.heap = &D_8004DA70;
    out.rate = 0x5622;
    out.unk4 = 1;
    out.unk8 = 0x600;
    func_8010AB90(&cfg, 0x7A, &out);
    D_8004DAD8 = 0;
    s = func_8010670C(D_8004AE30, 0);
    func_80106848(s, D_8004AEAC);
    p = *(void ***)((u8 *)s + 4);
    x = *(s32 *)((u8 *)p[1] + 0xC);
    D_8004DA80 = p;
    D_8004DAE0.unk0 = 0x10;
    D_8004DAE0.unk4 = 0x60;
    D_8004DAE0.unk8 = &D_8004DA70;
    D_8004DAE0.unk60 = x;
    D_8004DAE0.unk64 = x + 0x10;
    func_8010F160(D_8004DAE0.unkC);
    D_8004DA9C = func_8010670C(0x9A800, 0);
    D_8004DAD4 = 0xF;
}

