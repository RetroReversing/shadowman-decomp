#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef u64 OSTime;
typedef void *OSMesg;
typedef struct { void *a; void *b; s32 c; s32 d; s32 e; OSMesg *f; } OSMesgQueue;
typedef struct { u32 w[8]; } OSTimer;
typedef struct { u32 ramarray[15]; u32 pifstatus; } PifRam;
void osCreateMesgQueue(OSMesgQueue *, OSMesg *, s32);
s32 osSetTimer(OSTimer *, OSTime, OSTime, OSMesgQueue *, OSMesg);
s32 func_80116D80(OSMesgQueue *, OSMesg *, s32);
OSTime func_801168A0(void);
s32 __osSiRawStartDma(s32, void *);
void func_80114380(u8);
void func_80114438(u8 *, void *);
void func_80115710(void);
extern s32 D_800276F0;
extern u8 D_8004EDEC;
extern PifRam D_8004EDF0;
extern u8 D_8004EE30;
extern OSMesgQueue D_8004EDD0;
extern OSMesg D_8004EDE8;

s32 func_801141E0(OSMesgQueue *mq, u8 *bitpattern, void *data) {
    OSMesg dummy;
    s32 ret;
    OSTime t;
    OSTimer mytimer;
    OSMesgQueue timerQ;

    {
        s32 *init = &D_800276F0;
        if (*init != 0) {
            return 0;
        }
        *init = 1;
    }
    t = func_801168A0();
    if (t < 0x165A0BC) {
        osCreateMesgQueue(&timerQ, &dummy, 1);
        osSetTimer(&mytimer, 0x165A0BC - t, 0, &timerQ, &dummy);
        func_80116D80(&timerQ, &dummy, 1);
    }
    D_8004EDEC = 4;
    func_80114380(0);
    ret = __osSiRawStartDma(1, &D_8004EDF0);
    func_80116D80(mq, &dummy, 1);
    ret = __osSiRawStartDma(0, &D_8004EDF0);
    func_80116D80(mq, &dummy, 1);
    func_80114438(bitpattern, data);
    D_8004EE30 = 0;
    func_80115710();
    osCreateMesgQueue(&D_8004EDD0, &D_8004EDE8, 1);
    return ret;
}

