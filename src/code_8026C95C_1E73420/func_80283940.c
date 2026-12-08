#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern void *D_8007AFF8;
extern int D_8007B1A0;
extern float D_00214CE4;
void func_8023E724(int, int, float *, int);
void func_80283840(void);
void func_80283940(void) {
    struct { float pad0; float pad1; float value; } sp10;
    sp10.pad0 = 0;
    sp10.value = *(float *)0x214CE4;
    sp10.pad1 = 0;
    func_8023E724(*(int *)((char *)D_8007AFF8 + 0x10C), 0x13, &sp10.pad0, D_8007B1A0 + 0x144);
    func_80283840();
}

