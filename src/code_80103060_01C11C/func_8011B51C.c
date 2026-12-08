#include "decompdecomp_sync_0303a0e6f48158b33765.h"
#line 1 "func.c"
s32 func_8011A738(s32 *);
s32 func_8011AE5C(void *, s32 *);
extern u16 D_80028832;
extern s32 D_800512D8;
extern u8 D_80051590[];

void *func_8011B51C(void) {
    s32 *p = &D_800512D8;
    u16 *q;
    void *var_v0;
    if (p[4] == 0) {
        return NULL;
    }
    func_8011A738(p);
    q = &D_80028832;
    *q = *q + 1;
    if ((u32)(*q & 0xFFFF) >= 6U) {
        *q = 0;
    }
    func_8011AE5C(D_80051590 + (*q << 9), p);
    var_v0 = D_80051590 + (*q << 9);
    p[4] = p[4] - 1;
    return var_v0;
}

