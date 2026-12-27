/* adapted from similar verified C in osSendMesg in TWINE (matched), with its names changed by decompdecomp */
/* identical to osSendMesg in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
typedef void *OSMesg;
typedef struct OSThread_s OSThread;
struct OSThread_s { struct OSThread_s *next; s32 priority; struct OSThread_s **queue; struct OSThread_s *tlnext; u16 state; };
typedef struct OSMesgQueue_s {
    OSThread    *mtqueue;
    OSThread    *fullqueue;
    s32          validCount;
    s32          first;
    s32          msgCount;
    OSMesg      *msg;
} OSMesgQueue;

extern OSThread *__osRunningThread;
extern u32 __osDisableInt(void);
extern void __osRestoreInt(u32);
extern void __osEnqueueAndYield(OSThread **);
extern OSThread *__osPopThread(OSThread **);
extern void __osDispatchThread(OSThread *);

/* Sends msg to mq. If the queue is full, OS_MESG_BLOCK (flags == 1) sleeps the
 * running thread until there is room; otherwise returns -1. Wakes a thread
 * waiting to receive. Returns 0 on success. */
/* Sends a message to a queue with interrupts masked, blocking or failing when full; wakes a thread waiting on the queue. */ s32 osSendMesg(OSMesgQueue* mq, OSMesg msg, s32 flags) {
    register u32 intMask;
    register s32 slot;

    intMask = __osDisableInt();

    while ((((  mq  )->validCount)  >= ( mq )->msgCount) ) {
        if (flags == 1 ) {
            __osRunningThread->state = (1 << 3) ;
            __osEnqueueAndYield(&mq->fullqueue);
        } else {
            __osRestoreInt(intMask);
            return -1;
        }
    }

    slot = (mq->first + mq->validCount) % mq->msgCount;
    mq->msg[slot] = msg;
    mq->validCount++;

    if (mq->mtqueue->next != 0 ) {
        __osDispatchThread(__osPopThread(&mq->mtqueue));
    }

    __osRestoreInt(intMask);
    return 0;
}
