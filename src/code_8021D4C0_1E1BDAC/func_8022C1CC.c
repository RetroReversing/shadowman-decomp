#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_80103480();
extern u8 *D_80059794;

typedef struct {
    u8 pad0[4];
    u8 size;
    u8 count;
    u8 pad6[6];
    u8 *data;
} Ring8022C1CC;

void func_8022C1CC(Ring8022C1CC *arg0, u8 arg1) {
    s32 i;
    s32 half;
    s32 idx;

    arg1 >>= 1;
    half = arg0->size >> 1;
    for (i = 0; i < arg0->count; i++) {
        idx = i + arg1;
        if (idx >= arg0->count) {
            idx -= arg0->count;
        }
        func_80103480(D_80059794 + idx * half, arg0->data + i * half, half);
    }
    func_80103480(arg0->data, D_80059794, half * arg0->count);
}

