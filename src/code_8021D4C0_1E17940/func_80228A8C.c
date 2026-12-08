#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { s32 a, b, c, d, e; } Blk5;
typedef struct { s32 pad[3]; s32 w; } DB68;
typedef struct { u8 pad0[0xD2]; u16 flags; } Ent8A;
typedef struct { s32 pad; Ent8A *ent; } Mid8A;
typedef struct { s32 pad; Mid8A *mid; } Root8A;
s32 func_80104BC0(void *, s32);
void func_80109D88(void);
void func_80225570(void);
void func_80229470(void *);
Root8A *func_8022ADB0(void *, s32, Blk5 *);
void func_8022B090(void);
void func_8022B588(void *);
void func_8022EFF4(void *, s32, s32);
void func_8023040C(s32);
s32 func_802304E0(s32);
void func_80266BA4(s32, s32, void *);
s32 func_8026E2F4(s32);
extern Blk5 D_201424;
extern u8 D_109620[];
extern u8 D_228904[];
extern u16 D_8002C110;
extern u16 D_8002C112;
extern u16 *D_8002C114[];
extern u16 *D_8002C11C;
extern s8 D_8002C1BC;
extern s32 D_8002C240;
extern s32 D_8002E0A0;
extern u8 D_8004ADF8[];
extern u8 D_8004AE08[];
extern s8 D_8004DF42;
extern void *D_80052778;
extern u8 D_80059640;
extern s32 D_80059644;
extern Root8A *D_80059648;
extern void *D_80059668;
extern u8 D_800755D9;
extern DB68 D_8007DB68;
extern u8 D_8007DC30[];

void func_80228A8C(void) {
    Blk5 blk;
    u16 *dst;
    u16 *src;
    s32 i;

    blk = D_201424;
    func_8023040C(0);
    D_8007DB68.w &= ~0x7F00;
    func_80266BA4(D_8002E0A0, 0x10, D_109620);
    func_80109D88();
    D_8004DF42 = 0;
    func_8022B588(D_8007DC30);
    func_8022B090();
    dst = D_8002C11C;
    src = D_8002C114[(D_8002C240 + 1) % 2];
    for (i = 0; i < D_8002C110 * D_8002C112; i++) {
        *dst++ = *src++ | 1;
    }
    D_8002C1BC = 1;
    D_80052778 = D_228904;
    func_80225570();
    D_80059648 = func_8022ADB0(D_8004ADF8, 1, &blk);
    if (D_80059648 == NULL) {
        D_8002C1BC = 1;
        D_80052778 = D_80059668;
    }
    func_80229470(D_80059648->mid);
    D_80059640 = D_800755D9;
    D_80059644 = func_802304E0(func_80104BC0(D_8004AE08, 4));
    func_8022EFF4(D_8004AE08, 4, D_80059644);
    if (func_8026E2F4(0xA3) != 0) {
        D_80059648->mid->ent->flags |= 0x80;
    }
}

