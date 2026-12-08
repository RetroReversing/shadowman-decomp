#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct { u8 b[0x2F]; } Str47;
typedef struct { u8 pad[0x10]; s32 m10; } Row20;
typedef struct { s32 f0; s32 f4; u8 b8; u8 b9; u8 pad[2]; } Ent12;
s16 func_80228FE0(u8 *, s8 *);
void func_8026E26C(s32);
s32 func_802D2E34(s32);
extern Ent12 D_218D74[];
extern s8 D_219FE0[];
extern Str47 D_21A060;
extern Row20 D_21A15C[];
extern s32 D_800305B8;
extern u8 *D_80045C0C[];
extern s32 D_80045C34;
extern s32 D_80045C38;
extern s16 D_8007C32A;
extern u8 D_8007C340[];
extern u8 D_8007DB78[];

s32 func_802D33E4(void)
{
    s32 idx = 0;
    u8 *s;

    *(Str47 *)D_8007C340 = D_21A060;
    s = D_8007C340;
    while (*s != '0') {
        s++;
    }
    if ((u32)(D_8007DB78[0x8C] - 4) < 2U) {
        idx = D_21A15C[D_800305B8].m10;
        s[0] = D_80045C0C[idx][0];
        s[1] = D_80045C0C[idx][1];
        D_8007C32A = func_80228FE0(D_8007C340, D_219FE0);
        return 1;
    }
    if (D_8007DB78[0x8D] == 0) {
        s[0] = D_80045C0C[D_80045C34][0];
        s[1] = D_80045C0C[D_80045C34][1];
        D_80045C34++;
        if (D_80045C0C[D_80045C34] == 0) {
            D_80045C34 = 0;
        }
        D_8007C32A = func_80228FE0(D_8007C340, D_219FE0);
        return 1;
    }
    while (D_218D74[idx].f0 != 0) {
        if (func_802D2E34(D_218D74[idx].f0) != 0) {
            if (idx == D_80045C38) {
                return 0;
            }
            D_80045C38 = idx;
            if (D_218D74[idx].f4 != 0) {
                func_8026E26C(D_218D74[idx].f4);
            }
            {
                u8 c0 = D_218D74[idx].b8;
                u8 c1 = D_218D74[idx].b9;
                s[0] = c0;
                s[1] = c1;
            }
            D_8007C32A = func_80228FE0(D_8007C340, D_219FE0);
            return 1;
        }
        idx++;
    }
    D_8007C32A = func_80228FE0(D_8007C340, D_219FE0);
    return 0;
}

