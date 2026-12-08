#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
extern s32 D_80045894;
extern s32 D_80045890;
extern s32 D_800752D0;
extern s16 D_80075518;
extern s16 D_8007551A;
extern s32 D_8004588C;
extern s32 D_8007BE74;
extern s32 D_8002DBD4;
extern s32 D_8002DBE4;
extern s32 D_8002D420;
extern f32 D_80044E9C;
extern f32 D_8007BEB4;
extern void *D_8007BE98[];
extern void *D_8007BDE8[];
extern void *D_8007BE9C;
extern void *D_8007BDEC;
extern char D_2C1E7C[];
f32 func_802C24F0();
void func_802C1EB4();
void func_8023959C();
void func_80239480();

void func_802C2654(void) {
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    s32 temp_v0;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v1;
    void *temp_v1_2;

    temp_v0 = D_80045894 + 1;
    D_80045894 = temp_v0;
    if (temp_v0 >= 5) {
        D_80045894 = 0;
    }
    D_80045890 = D_80045894;
    D_8007BE98[0] = D_8007BDE8[0];
    D_8007BE98[1] = D_8007BDE8[1];
    if ((D_8007BDE8[0] != NULL) && (*(s16 *)((u8 *)((void **)D_8007BDE8[0])[0x88 / 4] + 0x16) == 0x10)) {
        D_8007BE98[0] = NULL;
    }
    if (D_8007BE98[1] != NULL) {
        if (*(s16 *)((u8 *)((void **)D_8007BE98[1])[0x88 / 4] + 0x16) == 0x10) {
            D_8007BE98[1] = NULL;
        }
    }
    D_8007BDE8[0] = NULL;
    D_8007BDE8[1] = NULL;
    if (D_800752D0 == 0) {
        if ((D_80075518 != -1) && (D_8004588C = 0, D_8007BE74 = 0, temp_fv0 = func_802C24F0(D_8002DBD4), temp_fv0_2 = temp_fv0 * temp_fv0, D_8007BEB4 = temp_fv0_2, (temp_fv0_2 > 0.0f))) {
            D_80044E9C = *(f32 *)0x218378;
            if (D_8007BE98[0] != NULL) {
                temp_a0 = ((void **)D_8007BE98[0])[0x88 / 4];
                func_802C1EB4(temp_a0, ((s32 *)temp_a0)[2]);
            }
            if (!(D_8002D420 & 0x01800020) || (D_8007BDE8[0] == NULL)) {
                func_8023959C(D_2C1E7C);
                func_80239480(D_2C1E7C);
            }
        }
        if ((D_8007551A != -1) && (D_8004588C = 1, D_8007BE74 = 0, temp_fv0_3 = func_802C24F0(D_8002DBE4), temp_fv0_4 = temp_fv0_3 * temp_fv0_3, D_80044E9C = *(f32 *)0x21837C, D_8007BEB4 = temp_fv0_4, (temp_fv0_4 > 0.0f))) {
            if (D_8007BE9C != NULL) {
                temp_a0_2 = ((void **)D_8007BE9C)[0x88 / 4];
                func_802C1EB4(temp_a0_2, ((s32 *)temp_a0_2)[2]);
            }
            if (!(D_8002D420 & 0x01800020) || (D_8007BDE8[1] == NULL) || (D_8007BDE8[0] == D_8007BDE8[1])) {
                func_8023959C(D_2C1E7C);
                func_80239480(D_2C1E7C);
            }
        }
    }
    if ((D_8007BE98[0] != NULL) && (((s32 *)((void **)D_8007BE98[0])[0x88 / 4])[0x18 / 4] == 1)) {
        temp_v0_2 = ((void **)D_8007BE98[0])[0x6C / 4];
        ((s32 *)temp_v0_2)[0x48 / 4] &= ~1;
    }
    if ((D_8007BE9C != NULL) && (((s32 *)((void **)D_8007BE9C)[0x88 / 4])[0x18 / 4] == 1)) {
        temp_v0_3 = ((void **)D_8007BE9C)[0x6C / 4];
        ((s32 *)temp_v0_3)[0x48 / 4] &= ~1;
    }
    if ((D_8007BDE8[0] != NULL) && (((s32 *)((void **)D_8007BDE8[0])[0x88 / 4])[0x18 / 4] == 1)) {
        temp_v1 = ((void **)D_8007BDE8[0])[0x6C / 4];
        ((s32 *)temp_v1)[0x48 / 4] |= 1;
    }
    if ((D_8007BDEC != NULL) && (((s32 *)((void **)D_8007BDEC)[0x88 / 4])[0x18 / 4] == 1)) {
        temp_v1_2 = ((void **)D_8007BDEC)[0x6C / 4];
        ((s32 *)temp_v1_2)[0x48 / 4] |= 1;
    }
}

