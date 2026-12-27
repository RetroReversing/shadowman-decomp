/* identical to __osSetTimerIntr in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in __osSetTimerIntr in V-RALLY-PAL (matched), with its names changed by decompdecomp */
typedef u64 OSTime;
typedef struct OSTimer_s OSTimer;
extern u32 __osDisableInt(void);
extern void __osRestoreInt(u32);
extern u32 osGetCount(void);
extern void __osSetCompare(u32);
extern u32 timerLastCount;

/* Schedules the next timer interrupt: the compare value is the current count plus interval.
 * Interrupts are masked while the compare register is written. */
void __osSetTimerIntr(OSTime interval)
{
    OSTime compareValue;
    u32 intMask;

    intMask = __osDisableInt();
    timerLastCount = osGetCount();
    compareValue = timerLastCount + interval;
    __osSetCompare(compareValue);
    __osRestoreInt(intMask);
}
