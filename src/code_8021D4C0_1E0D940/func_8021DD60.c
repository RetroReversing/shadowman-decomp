#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_801043F8(s32, s32, s32);
void osCreateMesgQueue(void *mq, void *msg, s32 count);
extern u32 D_80000318;
typedef struct { char pad0[0x28]; s32 start; s32 end; char pad30[0x10]; } Entry8021DD60;
extern Entry8021DD60 D_8002C1C0[];
extern u8 D_80052800[];
extern u8 D_80053860[];

void func_8021DD60(void) {
    s32 size = 0x8000;

    if (D_80000318 > 0x400000U) {
        size = 0x20000;
    }
    {
        s32 p = func_801043F8(size, 4, 0);
        D_8002C1C0[0].start = p;
        p += size;
        D_8002C1C0[0].end = p;
    }
    D_8002C1C0[1].start = D_8002C1C0[0].start;
    D_8002C1C0[2].start = D_8002C1C0[0].start;
    D_8002C1C0[1].end = D_8002C1C0[0].end;
    D_8002C1C0[2].end = D_8002C1C0[0].end;
    osCreateMesgQueue(D_80053860, D_80052800, 3);
}

