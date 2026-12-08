#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern u32 D_80052764;
extern u8 *D_80059870;
void func_8022F8B4(void *a0);
void func_802300F8(void);

void func_8022FBA0(u32 arg0)
{
    u8 *p;
    u8 *best;
    u32 bestv;
    u32 i;
    u32 limit = D_80052764 + 0x1869F;
    p = D_80059870;
    best = NULL;
    if ((arg0 & 0xFF) == 0) {
        for (i = 0; i < 0x76C; i++) {
            if ((*(u32 *)(p + 4) & 3) == 2) {
                u32 v = *(u32 *)(p + 0x1C);
                if (v < limit) { limit = v; best = p; }
            }
            p += 0x20;
        }
    } else {
        for (i = 0; i < 0x76C; i++) {
            if (*(u16 *)(p + 6) & 2) {
                u32 v = *(u32 *)(p + 0x1C);
                if (v < limit) { limit = v; best = p; }
            }
            p += 0x20;
        }
    }
    if (best != NULL) {
        if ((arg0 & 0xFF) == 1) {
            u16 f = *(u16 *)(best + 6);
            if (f & 1) {
                *(u16 *)(best + 6) = f & 0xFFFE;
                func_8022F8B4(best);
                func_802300F8();
                *(u16 *)(best + 6) |= 1;
                return;
            }
        }
        func_8022F8B4(best);
        func_802300F8();
    }
}

