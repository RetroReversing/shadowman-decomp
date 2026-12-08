#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
/* identical to osViBlack in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViBlack in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 __osDisableInt(s32 a0);
void __osRestoreInt(s32 a0);
extern u16 *D_80027784;

/* Turns the VI blank bit (0x20 in the VI control word at D_80027784) on when
 * active is non-zero, off otherwise. Interrupts are disabled around the update. */
void osViBlack(s32 active)
{
    s32 saved_int;
    u16 *ctrl;

    saved_int = __osDisableInt(active);
    if (active & 0xFF) {
        ctrl = D_80027784;
        *ctrl = *ctrl | 0x20;
    } else {
        ctrl = D_80027784;
        *ctrl = *ctrl & 0xFFDF;
    }
    __osRestoreInt(saved_int);
}

