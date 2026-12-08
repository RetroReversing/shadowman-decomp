#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct {
    s32 unk0;
    s32 unk4;
    s8 unk8;
    s8 unk9;
    s8 unkA;
    s8 padB;
    s16 unkC;
    s16 unkE;
    f32 unk10;
} Msg80108A18;

Msg80108A18 *func_801088D4(void);
void func_80116EB0(void *, void *, s32);
extern s32 D_8004DF20;

void func_80108A18(s8 arg0, s16 arg1, s8 arg2, s8 arg3, s16 arg4, f32 arg5) {
    Msg80108A18 *msg;

    msg = func_801088D4();
    if (msg != 0) {
        msg->unk0 = 6;
        msg->unk4 = 6;
        msg->unk8 = arg0;
        msg->unk9 = arg2;
        msg->unkA = arg3;
        msg->unkE = arg4;
        msg->unk10 = arg5;
        msg->unkC = arg1;
        func_80116EB0(&D_8004DF20, msg, 1);
    }
}

