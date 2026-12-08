#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { s32 unk0; s32 unk4; } PairBF48;
typedef struct { s32 unk0; s32 unk4; u8 pad8[0xC]; s32 unk14; } SDBD0;
typedef struct { u8 pad[8]; s16 unk8; s16 unkA; } S75F58;
typedef struct { u8 pad[0x1A2]; s16 unk1A2; } SC2A0;
typedef struct { u8 pad[0x16]; s16 unk16; u8 pad18; s8 unk19; } S75510;
typedef struct { s32 unk0; u8 pad4[0x1E4]; f32 unk1E8[12]; } SBF58;
typedef struct { u8 pad[8]; void (*unk8)(s32); u8 padC[8]; } SC440;
void func_80107D8C(s32, s16, s32, s32);
s32 func_80108B80(void);
void func_80109D88(void);
void func_8022F360(void);
void func_8022FE7C(s32);
void func_8023040C(s32);
void func_80230A3C();
void func_802C074C(s32, s32, s32);
void func_802D0B28(s32, s8, s32);
void func_802D1F00(void);
extern s8 D_8002C1BC;
extern SC2A0 D_8002C2A0;
extern SDBD0 D_8002DBD0;
extern s32 D_8002DBD4;
extern s32 D_800458F0;
extern s32 D_800458F4;
extern s32 D_80045C40;
extern s32 D_80052778;
extern const s32 D_8005EA14;
extern s32 D_8006A504;
extern f32 D_80074F70[12];
extern s32 D_800753E4;
extern S75510 *D_80075510;
extern S75510 D_800755C0;
extern S75F58 D_80075F58;
extern PairBF48 D_8007BF48;
extern s32 D_8007BF54;
extern s16 D_8007BF56;
extern s32 D_8007BF58;
extern SC440 *D_8007C440;
extern u8 D_8007DC04;

s32 func_802D1C9C(void) {
    SBF58 *src;
    void (*cb)(s32);
    D_800458F0 = 0;
    D_8006A504 = 0;
    D_80045C40 = 0;
    D_8002C1BC = 1;
    D_80075510->unk16 = 2;
    D_80052778 = D_8007BF48.unk0;
    D_800753E4 = D_8007BF48.unk4;
    func_802D0B28(D_8005EA14, D_800755C0.unk19, 1);
    src = (SBF58 *)&D_8007BF58;
    D_80074F70[0] = src->unk1E8[0];
    D_80074F70[1] = src->unk1E8[1];
    D_80074F70[2] = src->unk1E8[2];
    D_80074F70[3] = src->unk1E8[3];
    D_80074F70[4] = src->unk1E8[4];
    D_80074F70[5] = src->unk1E8[5];
    D_80074F70[6] = src->unk1E8[6];
    D_80074F70[7] = src->unk1E8[7];
    D_80074F70[8] = src->unk1E8[8];
    D_80074F70[9] = src->unk1E8[9];
    D_80074F70[10] = src->unk1E8[10];
    D_80074F70[11] = src->unk1E8[11];
    func_802C074C(D_8002DBD0.unk4, 0, 0);
    func_802C074C(D_8002DBD0.unk14, 1, 0);
    func_80109D88();
    if (D_8002DBD0.unk14 != -1 && D_80075F58.unk8 == D_8002DBD0.unk14) {
        D_80075F58.unk8 = -1;
    }
    if (D_8002DBD4 != -1 && D_80075F58.unkA == D_8002DBD4) {
        D_80075F58.unkA = -1;
    }
    func_8022F360();
    func_802D1F00();
    if (D_8007BF58 != 0) {
        func_8022FE7C(D_8007BF58);
        D_8007BF58 = 0;
    }
    func_8023040C(1);
    if (func_80108B80() == 0) {
        func_80107D8C(0x32, D_8007BF56, 1, 0x7F);
    }
    D_8007BF54 = -1;
    if (D_800458F4 >= 0) {
        cb = D_8007C440[D_800458F4].unk8;
        if (cb != NULL) {
            cb(D_800458F4);
            if (D_8007BF58 != 0 && (u32)(D_8007DC04 - 4) < 2) {
                func_8022FE7C(D_8007BF58);
                D_8007BF58 = 0;
            }
        }
    }
    if (D_8002C2A0.unk1A2 != 0x3F) {
        func_80230A3C(D_8002C2A0.unk1A2);
        D_8002C2A0.unk1A2 = 0x3F;
    }
    return 1;
}

