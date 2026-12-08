#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct {
    u8 pad[0x2C];
    s16 unk2C;
} S80075518;

s32 func_80268AF8(s32);
void func_8023DF7C(void *, void *, s32, s32, s32, s32);
void func_8026467C(void);
void func_80268E6C(s32, s32);
void func_802CD7F0(s32);
void func_8026B618(s32, s32);
extern s32 D_8002D420;
extern u16 D_80044E98;
extern s32 D_800458CC;
extern S80075518 D_80075518;
extern u8 D_80075568[];
extern u8 D_8007DBC1;

void func_802CDB6C(void) {
    if ((D_80044E98 & 0x200) && !(D_8002D420 & 0x200)) {
        if ((s32) ((*(f32 *)0x218818 - ((f32) func_80268AF8(3) * *(f32 *)0x218814)) + *(f32 *)0x21881C) < D_80075518.unk2C) {
            func_8023DF7C(D_80075568, &D_80075518, 0xCE, 0xA, 0, 1);
            func_8026467C();
        } else {
            func_80268E6C(4, -10000);
        }
    }
    if (D_8002D420 & 0x200) {
        func_802CD7F0(1);
        if (func_80268AF8(4) > 1000) {
            func_8023DF7C(D_80075568, &D_80075518, 0xD1, 0xA, 0x50, 1);
        }
    } else {
        if (D_8007DBC1 != 2) {
            func_8026B618(1, 0);
        }
    }
    if (D_80075518.unk2C > D_800458CC && !(D_8002D420 & 0x200)) {
        func_8023DF7C(D_80075568, &D_80075518, 0xC8, 0xA, 0x96, 1);
    }
}

