#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern int D_8002DBD0[];
extern char D_8002D390[];
extern char D_80031C50[];
extern int D_80072BFC;
extern char *D_80075558;
extern float D_80075584;
extern int D_8007B0F8;
extern char D_8002DC0C[];
void func_80237F4C();
void func_802397D0(f32 *);
void func_8023981C(f32 *);
void func_80239A3C(f32);

void func_80247518(void) {
    float sp10[3];
    float *p;
    int *q;
    int i;
    if (D_8007B0F8 != 0) func_80237F4C(D_80031C50);
    D_80072BFC = 0;
    if (D_8002DBD0[1] == 0xE) {
        i = 0xD;
        goto body;
    }
    if (D_8002DBD0[5] == 0xE) {
        i = 9;
body:
        p = (float *)((i << 6) + (int)D_80075558);
        sp10[0] = p[0x24 / 4];
        sp10[1] = p[0x28 / 4];
        D_80072BFC = 1;
        sp10[2] = p[0x2C / 4];
        func_80239A3C(D_80075584);
        func_802397D0((f32 *)&D_8002D390);
        q = (int *)&D_8002DC0C;
        func_8023981C((f32 *)q);
        q[-7] = *(int *)&sp10[0];
        q[-6] = *(int *)&sp10[1];
        q[-5] = *(int *)&sp10[2];
        do { func_80237F4C(q - 7, *(int *)&sp10[0], *(int *)&sp10[1], *(int *)&sp10[2]); } while (0);
    }
}

