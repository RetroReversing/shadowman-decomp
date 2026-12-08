#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern s32 D_8004B44C;
s32 func_80116D80(s32 *, void **, s32);
s32 func_80116EB0(s32 *, s16 *, s32);
void osCreateMesgQueue(s32 *, s32 *, s32);

typedef struct {
    s16 type;
    s16 pad;
    s32 a;
    s32 b;
    s32 c;
} Msg1;

typedef struct {
    s16 type;
    s16 pad;
    s32 a;
    s32 b;
    s32 c;
} Msg2;

s32 func_80106874(s32 arg0) {
    s32 queue[6];
    Msg1 m1;
    Msg2 m2;
    s32 msg[1];
    void *resp1;
    void *resp2;

    osCreateMesgQueue(queue, msg, 1);
    m1.type = 2;
    m1.a = arg0;
    m1.b = (s32)queue;
    func_80116EB0(&D_8004B44C, (s16 *)&m1, 1);
    func_80116D80(queue, &resp1, 1);
    m2.type = 3;
    m2.a = (s32)((u16 *)resp1)[3] << 12;
    m2.c = (s32)queue;
    m2.b = (s32)resp1;
    ((s32 *)resp1)[2] = 0;
    func_80116EB0(&D_8004B44C, (s16 *)&m2, 1);
    func_80116D80(queue, &resp2, 1);
    return (s32)resp2;
}

