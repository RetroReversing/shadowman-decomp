#include "decompdecomp_sync_0303a0e6f48158b33765.h"
#line 1 "func.c"
extern s32 func_8022B588(void *);
extern s32 func_80116EB0(void *, void *, s32);
extern s32 func_80116D80(void *, void *, s32);
extern char D_80059738[];
extern char D_8007DC30[];

typedef struct {
    s32 sp10;
    s32 sp14;
} UnkMsg;

void func_802DAE88(void) {
    UnkMsg msg;
    s32 pad[3];
    s64 sp28[1];

    msg.sp14 = (s32)D_8007DC30;
    if (func_8022B588((void *)msg.sp14) != 0) {
        msg.sp10 = 0;
    } else {
        msg.sp10 = 1;
    }
    func_80116EB0(D_80059738, &msg, 1);
    func_80116D80(D_8007DC30, sp28, 1);
}

