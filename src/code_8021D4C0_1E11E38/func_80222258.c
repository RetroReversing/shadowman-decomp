#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern char D_80058F08[];
extern char D_80058F34[];
s32 func_80113F50();
s32 func_80113FD8();
s32 func_80114000();
s32 func_80114094();
s32 func_801141E0();
s32 func_801144F0();
s32 func_80114878();
s32 func_80116D80();
s32 func_80116EB0();
s32 func_80116FE0();
u32 func_80222088();
u32 func_802221C4();
s32 osCreateMesgQueue();

void func_80222258(void) {
    s32 *sp10;
    s32 *temp_s1;
    s32 *temp_s2;
    s32 temp_a0;
    u32 var_s0;
    s32 *temp_s0;

    osCreateMesgQueue(D_80058F08, D_80058F08 + 0x18, 1);
    func_80116FE0(5, D_80058F08, 0);
    func_801141E0(D_80058F08, D_80058F08 + 0x17C, D_80058F08 + 0x1C);
    func_80114000(D_80058F08);
    do {
    } while (func_80116D80(D_80058F08, NULL, 0) == -1);
    temp_s0 = (s32 *)D_80058F34;
    func_80114094(temp_s0);
    temp_s1 = (s32 *)((char *)temp_s0 - 0x2C);
    func_80114878(temp_s1, (char *)temp_s1 + 0xAC, 0);
    temp_s0 = (s32 *)((char *)temp_s1 + 0xAC);
    func_801144F0(temp_s0);
    func_801144F0(temp_s0);
    func_801144F0(temp_s0);
    func_801144F0(temp_s0);
    temp_s2 = (s32 *)((char *)temp_s1 + 0x114);
for (;;)
{
loop_4:
    func_80116D80(temp_s2, &sp10, 1);
    var_s0 = (u32)sp10[0];
    switch (var_s0) {
    case 1:
        func_80114000(temp_s1);
        func_80116D80(temp_s1, NULL, 1);
        func_80114094((char *)temp_s2 - 0xE8);
        break;
    case 2:
        func_80113F50(temp_s1);
        func_80116D80(temp_s1, NULL, 1);
        func_80113FD8((char *)temp_s2 - 0xF8);
        break;
    case 4:
        var_s0 = func_802221C4(sp10[2]);
        break;
    case 3:
        var_s0 = func_80222088(sp10[2]);
        break;
    }
    temp_a0 = sp10[1];
    if (temp_a0 == 0) {
        continue;
    }
break;
}
    func_80116EB0(temp_a0, var_s0, 0);
    goto loop_4;
}

