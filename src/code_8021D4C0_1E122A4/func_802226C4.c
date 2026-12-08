#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern u64 func_801168A0(void);
extern void func_802227F0(f32);
extern u8 D_8002C270;
extern u64 D_800590D0;

void func_802226C4(u8 arg0) {
    u64 t;

    switch (arg0) {
    case 1:
        D_800590D0 = func_801168A0();
        break;
    case 2:
        t = func_801168A0() - D_800590D0;
        if ((f32) t * *(f32 *) 0x200170 < *(f32 *) 0x200174 && D_8002C270 != 0) {
            func_802227F0(*(f32 *) 0x200178);
        }
        break;
    }
}

