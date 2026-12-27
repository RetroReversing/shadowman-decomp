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

/* Arms a timer that posts msg to mq after countdown and then every interval; a zero countdown uses interval. Starts the timer interrupt if this timer becomes the first. */
s32 osSetTimer(Timer_80117110 *timer, u64 countdown, u64 interval, void *mq, void *msg) {
    u64 nextTime;

    timer->value = countdown;
    timer->next = NULL;
    timer->prev = NULL;
    timer->interval = interval;
    if (countdown == 0) {
        timer->value = interval;
    }
    timer->mq = mq;
    timer->msg = msg;
    nextTime = __osInsertTimer(timer);
    if (__osTimerList->next == timer) {
        __osSetTimerIntr(nextTime);
    }
    return 0;
}
