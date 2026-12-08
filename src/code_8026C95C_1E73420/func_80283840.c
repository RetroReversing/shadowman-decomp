#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { s32 x, y, z; } V3;
s32 func_8010E8F0(V3 *, void *, float);
s32 func_8023E724(s32, s32, s32 *, V3 *);
extern u8 *D_8007AFF8;
extern u8 *D_8007B1A0;

void func_80283840(void) {
    s32 sp10[3];
    V3 sp20;
    f32 dx, dy, dz;
    sp10[0] = 0;
    sp10[1] = 0;
    *(f32 *)&sp10[2] = *(f32 *)0x214CDC;
    func_8023E724(*(s32 *)(D_8007AFF8 + 0x10C), 0x13, sp10, &sp20);
    if (D_8007B1A0[0x66] == 0) {
        dx = *(f32 *)&sp20.x - *(f32 *)(D_8007B1A0 + 0x144);
        dy = *(f32 *)&sp20.y - *(f32 *)(D_8007B1A0 + 0x148);
        dz = *(f32 *)&sp20.z - *(f32 *)(D_8007B1A0 + 0x14C);
        if (*(f32 *)0x214CE0 < dx * dx + dy * dy + dz * dz) {
            if (func_8010E8F0(&sp20, D_8007B1A0 + 0x144, 27.000002f) & 0xFF) {
                D_8007B1A0[0x66] = 1;
            }
        }
    }
    *(V3 *)(D_8007B1A0 + 0x144) = sp20;
}

