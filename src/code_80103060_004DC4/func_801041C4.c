#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct {
    u16 cnt0;
    u16 cnt1;
    u16 cnt2;
    u16 pad;
    void **list0[16];
    void **list1[16];
    void *buf;
} Tbl;
extern Tbl D_8004A510;
extern void **D_8004AD78[];
extern s32 D_100540;
extern s32 D_8004A5A0;
void *func_80103878(s32, s32, s32 *);
s32 func_80104114(void **);
void *memcpy(void *, const void *, u32);

void func_801041C4(void) {
    void **p;
    s16 i;

    D_8004A510.cnt2 = 0x64;
    D_8004A510.buf = func_80103878(0x7D0, 3, &D_100540);
    D_8004A510.cnt0 = func_80104114(D_8004AD78[0]);
    D_8004A510.cnt1 = func_80104114(D_8004AD78[1]);
    p = D_8004AD78[0];
    for (i = 0; i < D_8004A510.cnt0; i++) {
        D_8004A510.list0[i] = p;
        p = (void **)*p;
    }
    p = D_8004AD78[1];
    for (i = 0; i < D_8004A510.cnt1; i++) {
        D_8004A510.list1[i] = p;
        p = (void **)*p;
    }
    memcpy(D_8004A510.buf, &D_8004A5A0, D_8004A510.cnt2 * 0x14);
}

