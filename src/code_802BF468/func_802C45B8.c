#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
extern s16 D_80075518[];
extern s8 D_80075568[];
void func_8023DF7C(void *, void *, s32, s32, s32, s32);
void func_802C2CC0(void);
void func_802C2F30(void);
void func_802C3274(void);
void func_802C3BC0(void);
void func_802C413C(void);
s32 func_802C43C0(void);
void func_802CC190(void);

void func_802C45B8(void) {
    if (D_80075518[0] != -1 && (((u16 *)((s8 *)*(s32 *)&D_80075518[0x18] + D_80075518[0] * 0x38))[2] & 2)) {
        func_8023DF7C(D_80075568, D_80075518, 0x5E, 0xA, 0x28, 2);
    }
    if (D_80075518[1] != -1 && (((u16 *)((s8 *)*(s32 *)&D_80075518[0x18] + D_80075518[1] * 0x38))[2] & 2)) {
        func_8023DF7C(D_80075568, D_80075518, 0x5E, 0xA, 0x28, 2);
    }
    if (D_80075518[0x17] >= 0xC9 && func_802C43C0() != 0) {
        func_8023DF7C(D_80075568, D_80075518, 1, 0xA, 0x96, 2);
    }
    func_802C2CC0();
    func_802C3BC0();
    func_802C2F30();
    func_802C413C();
    func_802C3274();
    func_802CC190();
}

