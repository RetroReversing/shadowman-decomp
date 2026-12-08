#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct { s32 x, y, z; } Words3;
extern Words3 D_8007BEA8;
extern f32 D_8004543C;
void func_802BAB1C(void *arg0) {
    void *src;
    if ((u32)(*(u16 *)((char *)arg0 + 0x14) - 0x27) < 2U) {
        src = *(void **)((char *)arg0 + 8);
        *(Words3 *)&D_8007BEA8 = *(Words3 *)((char *)src + 0x24);
        D_8004543C = *(f32 *)0x217F50;
    }
}

