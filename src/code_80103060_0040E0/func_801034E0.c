#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct {
    s32 unk_00;
    s32 unk_04;
    u32 start;
    u32 flags : 8;
    u32 size : 24;
} Block801034E0;

typedef struct {
    Block801034E0 *block;
    s32 unk_04;
} Heap801034E0;

void func_801035A4(void);
void *func_80103E10(void);
extern s32 D_110000;
extern u32 D_80000318;
extern Heap801034E0 D_8004AD78;

void func_801034E0(void) {
    Block801034E0 *p;

    func_801035A4();
    D_8004AD78.block = func_80103E10();
    p = D_8004AD78.block;
    D_8004AD78.unk_04 = 0;
    p->start = (u32)&D_110000 | 0x80000000;
    p->size = 0;
    if (D_80000318 > 0x5FFFFF) {
        p->size = 0x600000;
    } else {
        p->size = D_80000318;
    }
    p->size = p->size - p->start;
}

