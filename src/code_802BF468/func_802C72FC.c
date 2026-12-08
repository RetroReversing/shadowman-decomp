#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
extern s32 D_8002D420;
extern s32 D_80030E40;
extern f32 D_80030E48;
extern f32 D_800458A8;
extern s32 D_80052774;
extern char D_80044EB0[];
extern char D_80075518[];
extern char D_80075568[];
s32 func_8023DF7C();
s32 func_802C71E4();
s32 func_802C744C();
void func_802C72FC(void) {
    char *a;
    char *c;
    a = D_80075518;
    if (*(s16 *)(a + 0x2e) == 0) D_80030E40 = 0;
    {
        char *b = D_80075568;
        if (*(f32 *)(b + 0x10) <= *(f32 *)0x218540) {
            if (*(s16 *)(a + 0x2e) >= 7)
                func_8023DF7C(D_80075568,D_80075518,0x12,0xA,0x28,2);
        }
    }
    if (D_80030E40 >= 0x19)
        func_8023DF7C(D_80075568,D_80075518,0x12,0xA,0x4B,2);
    c = D_80044EB0;
    if (*(s32 *)(c+0x420) != 0 && *(s16 *)(c+0x436) != 0) {
        char *b = D_80075568;
        if (*(f32 *)(b+0x10) > 0.0f) *(f32 *)(b+0x10)=0.0f;
        func_8023DF7C(D_80075568,D_80075518,0x12,0xA,0x4B,2);
    }
    if (D_8002D420 & 0x80) {
        if (D_80052774 >= 3)
            D_80030E48 = D_800458A8 * *(f32 *)0x218544;
        else
            D_80030E48 = D_800458A8;
    }
    func_802C71E4();
}

