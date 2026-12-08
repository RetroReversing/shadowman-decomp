#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef u64 OSTime;
typedef struct OSTimer_s OSTimer;
typedef struct OSMesgQueue_s OSMesgQueue;
typedef void *OSMesg;
struct OSTimer_s { OSTimer *next; OSTimer *prev; OSTime interval; OSTime value; OSMesgQueue *mq; OSMesg msg; };
extern OSTimer *__osTimerList;
extern u32 D_80050440;
extern u32 osGetCount(void);
extern void __osSetCompare(u32);
extern void __osSetTimerIntr(OSTime);
extern OSTime __osInsertTimer(OSTimer *);
extern s32 func_80116EB0(OSMesgQueue *, OSMesg, s32);

void func_801173B0(void) {
    OSTimer *t;
    u32 count;
    u32 elapsed;
    u32 *last;

    if (__osTimerList->next == __osTimerList) return;
    last = &D_80050440;
loop:
    t = __osTimerList->next;
    if (t == __osTimerList) {
        __osSetCompare(0);
        D_80050440 = 0;
        return;
    }
    count = osGetCount();
    elapsed = count - *last;
    *last = count;
    if (elapsed < t->value) {
        t->value -= elapsed;
        __osSetTimerIntr(t->value);
        return;
    }
    t->prev->next = t->next;
    t->next->prev = t->prev;
    t->next = 0;
    t->prev = 0;
    if (t->mq != 0) func_80116EB0(t->mq, t->msg, 0);
    if (t->interval != 0) {
        t->value = t->interval;
        __osInsertTimer(t);
    }
    goto loop;
}

