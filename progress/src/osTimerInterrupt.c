typedef u64 OSTime;
typedef struct OSTimer_s OSTimer;
typedef struct OSMesgQueue_s OSMesgQueue;
typedef void *OSMesg;
struct OSTimer_s { OSTimer *next; OSTimer *prev; OSTime interval; OSTime value; OSMesgQueue *mq; OSMesg msg; };
extern OSTimer *__osTimerList;
extern u32 timerLastCount;
extern u32 osGetCount(void);
extern void __osSetCompare(u32);
extern void __osSetTimerIntr(OSTime);
extern OSTime __osInsertTimer(OSTimer *);
extern s32 osSendMesg(OSMesgQueue *, OSMesg, s32);

/* Timer interrupt handler: advances the head of the timer list by the elapsed count, sends and re-arms expired timers, and sets the next compare interrupt. */ /* Timer interrupt handler: advances the head of the timer list by the elapsed count, sends and re-arms expired timers, and sets the next compare interrupt. */ void osTimerInterrupt(void) {
    OSTimer *timer;
    u32 now;
    u32 elapsedCount;
    u32 *lastCount;

    if (__osTimerList->next == __osTimerList) return;
    lastCount = &timerLastCount;
loop:
    timer = __osTimerList->next;
    if (timer == __osTimerList) {
        __osSetCompare(0);
        timerLastCount = 0;
        return;
    }
    now = osGetCount();
    elapsedCount = now - *lastCount;
    *lastCount = now;
    if (elapsedCount < timer->value) {
        timer->value -= elapsedCount;
        __osSetTimerIntr(timer->value);
        return;
    }
    timer->prev->next = timer->next;
    timer->next->prev = timer->prev;
    timer->next = 0;
    timer->prev = 0;
    if (timer->mq != 0) osSendMesg(timer->mq, timer->msg, 0);
    if (timer->interval != 0) {
        timer->value = timer->interval;
        __osInsertTimer(timer);
    }
    goto loop;
}
