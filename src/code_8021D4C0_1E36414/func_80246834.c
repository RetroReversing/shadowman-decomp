#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern void *D_8006A4FC;
extern void func_80109318(s16, void *, s32, s32);

typedef struct { u8 pad[0x14]; s16 idx; } S80246834_A;
typedef struct { u8 pad[4]; void *arr; } S80246834_B;

void func_80246834(void *arg0, void *arg1) {
    char *sub = *(char **)(*(char **)((char *)arg0 + 0x10) + 0x28);
    s16 idx;
    s32 val;
    char *ent;
    if (sub != 0) {
        D_8006A4FC = arg1;
        idx = ((S80246834_A *)arg0)->idx;
        ent = (char *)((S80246834_B *)sub)->arr + idx * 12;
        if (**(u32 **)((char *)arg0 + 0x10) & 4) {
            val = (s32)*(f32 *)(*(char **)((char *)arg1 + 0x6C) + 0xC);
        } else {
            val = *(s32 *)arg0;
        }
        if (idx < *(s16 *)sub) {
            if (val >= *(s16 *)ent) {
                if (*(s16 *)(ent + 2) != -1) {
                    func_80109318(*(s16 *)(ent + 2), (char *)arg1 + 0x24, 0, val);
                }
                if (*(void **)(ent + 4) != 0) {
                    ((void (*)(void))*(void **)(ent + 4))();
                }
                *(s16 *)((char *)arg0 + 0x14) += 1;
            }
        }
    }
}

