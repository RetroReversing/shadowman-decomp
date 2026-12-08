#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct {
    char pad0[0x2A];
    s16 unk2A;
} S80075518;

extern s32 D_8002D420, D_800458CC;
extern u16 D_80044E98;
extern S80075518 D_80075518;
extern char D_80075568[];
extern u8 D_8007DBC0;
void func_8023DF7C();
void func_80264660(void);
s32 func_80268AF8(s32);
void func_80268E6C(s32, s32);
void func_8026B618(s32, s32);
void func_802CD7F0(s32);

void func_802CD8A8(void) {
    if (D_80044E98 & 0x100) {
        if (!(D_8002D420 & 0x100)) {
            if ((s32)((*(f32 *)0x21880C - func_80268AF8(3) * *(f32 *)0x218808) + *(f32 *)0x218810) < D_80075518.unk2A) {
                func_8023DF7C(D_80075568, &D_80075518, 0xDA, 0xA, 0, 0);
                func_80264660();
            } else {
                func_80268E6C(4, -0x2710);
            }
        }
    }
    if (D_8002D420 & 0x100) {
        func_802CD7F0(0);
        if (func_80268AF8(4) >= 0x3E9) {
            func_8023DF7C(D_80075568, &D_80075518, 0xDD, 0xA, 0x50, 0);
        }
    } else {
        if (D_8007DBC0 != 2) {
            func_8026B618(0, 0);
        }
    }
    if (D_80075518.unk2A > D_800458CC && !(D_8002D420 & 0x100)) {
        func_8023DF7C(D_80075568, &D_80075518, 0xD4, 0xA, 0x96, 0);
    }
}

