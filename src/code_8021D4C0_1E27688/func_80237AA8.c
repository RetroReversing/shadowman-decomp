#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct { s16 a; s16 b; u8 pad4[0x28]; s32 c; u8 pad30[4]; s32 d; u8 pad38[0x24]; } Ent5C;
extern u32 D_8006973C;
extern Ent5C *D_800698A0;
extern void *D_8007BAF4;
extern void *D_8007BD64;

void func_80237AA8(void) {
    u32 i;
    u8 *p;
    for (i = 0; i < D_8006973C; i++) {
        Ent5C *e = &D_800698A0[i];
        if (e->a >= 6) {
            e->a = -1;
            e->d = 0;
            e->b = 0;
            e->c = 0;
        }
    }
    p = D_8007BAF4;
    while (p != NULL) {
        u8 *next = *(u8 **)(p + 0x3C);
        if (p[0x72] & 4) {
            *(s32 *)(p + 0x64) = 0;
        }
        p = next;
    }
    p = D_8007BD64;
    while (p != NULL) {
        u8 *next = *(u8 **)p;
        if (p[0x50] & 1) {
            *(s32 *)(p + 0x18) = 0;
        }
        p = next;
    }
}

