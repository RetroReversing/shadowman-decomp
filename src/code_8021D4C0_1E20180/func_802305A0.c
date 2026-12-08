#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern u32 D_80000318;
extern void *D_80059890;
extern void *D_80059894;
extern u32 D_8005989C;
extern u32 D_800598A0;
void *func_801043F8(s32, s32, s32);
void func_8011BA20(void *, s32, s32);
void func_8023067C(void);

void func_802305A0(void) {
    u32 i;
    u8 *buf;
    u16 *row;

    func_8023067C();
    func_8011BA20(&D_800598A0, 0, 0x4E20);
    if (D_80000318 > 0x400000) {
        D_8005989C = 0x400;
    } else {
        D_8005989C = 0x200;
    }
    D_80059890 = func_801043F8(D_8005989C * 8, 3, 0);
    buf = func_801043F8(D_8005989C << 8, 3, 0);
    i = 0;
    D_80059894 = buf;
    if (D_8005989C != 0) {
        u16 marker = 0xFFFF;
        u32 count = D_8005989C;
        row = D_80059890;
        __repair_rows: {
            do { { row[0] = marker;
            ((u8 **)row)[1] = buf;
            buf += 0x100;
            row[1] = 0; }
} while (0);
            row += 4;/*__repair_loop_weight*/do {do {do {
            i++;} while (0);} while (0);} while (0);
        }
if (i < count) goto __repair_rows;
    }
}

