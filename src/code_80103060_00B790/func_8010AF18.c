#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_80105B78();
u32 func_8010B054();
s32 func_80113D60();
s32 func_80116D80();
s32 func_80116FE0();
extern s32 D_8001FE00;
extern char D_8004E078[];
extern char D_8004EAF8[];

void func_8010AF18(void) {
    s32 sp10[4];
    u32 sp20;
    u32 s2;
    u32 s3;

    s2 = 0;
    s3 = 0;
    func_80116FE0(6, D_8004EAF8, 4);
    func_80105B78(sp10, D_8004EAF8, 3);
    for (;;) {
        func_80116D80(D_8004EAF8, &sp20, 1);
        switch (sp20) {
            case 3:
                goto hang;
            case 2:
                s3 += 1;
                if (s3 < 0x15) {
                    continue;
                }
                s3 = 0;
                break;
            case 4:
                break;
            default:
                continue;
        }
        for (;;) {
            if (func_80113D60() & 0x80000000) {
                break;
            }
            s2 = func_8010B054(D_8004E078 + ((u32)((u32)D_8001FE00 % 3)) * 0x1C, s2, ((u32)((u32)D_8001FE00 % 3)));
            if (s2 == 0) {
                break;
            }
        }
    }
hang:
    for (;;) { }
}

