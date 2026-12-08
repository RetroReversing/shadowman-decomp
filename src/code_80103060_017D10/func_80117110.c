#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct Timer_80117110 {
    struct Timer_80117110 *next;
    struct Timer_80117110 *prev;
    u64 interval;
    u64 value;
    void *mq;
    void *msg;
} Timer_80117110;

u64 __osInsertTimer(Timer_80117110 *);
void __osSetTimerIntr(u64);
extern Timer_80117110 *__osTimerList;

s32 func_80117110(Timer_80117110 *t, u64 countdown, u64 interval, void *mq, void *msg) {
    u64 time;

    t->value = countdown;
    t->next = NULL;
    t->prev = NULL;
    t->interval = interval;
    if (countdown == 0) {
        t->value = interval;
    }
    t->mq = mq;
    t->msg = msg;
    time = __osInsertTimer(t);
    if (__osTimerList->next == t) {
        __osSetTimerIntr(time);
    }
    return 0;
}

