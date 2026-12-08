#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
extern struct { s32 a; f32 b; f32 c; } D_80045680;
extern short D_80075518;
extern int D_80075548;
s32 func_8023DF7C();
s32 func_80266BA4();
extern char D_2C1034[];
extern s32 D_8002D424;
extern s32 D_80030C58;
extern s32 D_80045678;
extern s32 D_8004567C;
extern s32 D_8005EA0C;
extern void *D_80075510;
extern char D_80075568[];
extern s32 D_800755F8;
extern u8 D_8007DB98;

void func_802CEF34(void) {
    s32 var_a2;
    s32 var_v0_1;
    s32 var_v0_2;
    char *s0;

    if ((D_8002D424 & 0x100) && (D_8007DB98 == 0) && (*(s16 *)((s0 = (char *)&D_80075518) + 4) != 0x81)) {
        D_80045678 = 0;
        if (D_800755F8 == 0) {
            D_8004567C = 0x1F7;
            D_80045680.a = 0;
            D_80045680.b = *(f32 *)0x21885C;
            D_80045680.c = *(f32 *)0x218860;
            func_80266BA4(((struct { s32 m; } *)((s32 **)D_80030C58)[D_8005EA0C])->m, 2, D_2C1034);
        }
        if (D_80045678 != 0) {
            func_8023DF7C(D_80075568, s0, 0x81, 0xA, 0x28, 2);
            D_80075518 = -1;
            *(s16 *)((char *)D_80075510 + 0x16) = 1;
            return;
        }
        if (*(u16 *)((char *)(*(s16 *)(s0 + 4) * 0x38 + *(s32 *)(s0 + 0x30)) + 4) & 4) {
            var_v0_1 = 0x14;
            var_a2 = 0xC4;
          func_8023DF7C(D_80075568, s0, var_a2, 0xA, var_v0_1, 0);
        } else {
            var_a2 = 0x102;
            var_v0_2 = 0x1E;
          func_8023DF7C(D_80075568, s0, var_a2, 0xA, var_v0_2, 0);
        }
    }
}

