#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct {
    u8 pad_00[0x12];
    s16 unk12;
    s32 unk14;
    u8 pad_18[0x20];
    s64 unk38;
    u8 pad_40[0xDC];
    void *unk11C;
    s32 unk120;
    u8 pad_124[8];
    s32 unk12C;
} Obj6B30;
u64 func_801168A0(void);
u64 __udivdi3_dummy(void);
void func_80106A90(void);
void func_801171A0(Obj6B30 *);
extern u8 D_00107B60[];
extern s32 D_8001E460;
extern u32 D_8001E464;

void func_80106B30(Obj6B30 *arg0) {
    u32 now;

    now = func_801168A0() * 64 / 3000;
    if (now - D_8001E464 > 3000000) {
        D_8001E460 = 0;
    } else {
        D_8001E460++;
    }
    if (arg0->unk14 == 1) {
        arg0->unk11C = D_00107B60;
        arg0->unk120 = 0;
        arg0->unk12C = 0;
        arg0->unk12 = 2;
        arg0->unk38 = D_8001E460;
        D_8001E464 = func_801168A0() * 64 / 3000;
        func_801171A0(arg0);
    } else {
        func_80106A90();
    }
}

