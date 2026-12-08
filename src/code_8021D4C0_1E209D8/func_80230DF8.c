#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern s32 D_8002D270;
extern s32 D_800590C0;
extern u8 D_8005E6C0[];

void func_80230DF8(u32 arg0) {
    s32 g = D_800590C0;
    s32 *a3 = &D_8002D270;
    u16 *a1;
    s32 t0 = 0;
    u32 a2;
    u8 *p;
    u8 v;

    do {
        a1 = (u16 *)((u8 *)a3 + 0xA);
        if ((a1[-1] & arg0) && (g != 0)) {
            a2 = *a1;
            if (g == *(s32 *)(a2 * 4 + *a3)) {
                *a1 = a2 + 1;
                if (*(s32 *)(((u16)(a2 + 1)) * 4 + *a3) == 0xFFFF) {
                    *a1 = 0;
                    p = (u8 *)(t0 + D_8005E6C0);
                    v = *p;
                    switch (v) {
                        case 0:
                            *p = 1;
                            break;
                        case 1:
                            *p = 0;
                            break;
                    }
                }
            } else {
                do {*a1 = 0;}while(0);
            }
        }
        t0++;
        a3 += 3;
    } while (t0 < 2);
}

