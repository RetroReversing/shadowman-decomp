s32 osRecvMesg(void *, s16 **, s32);
void handlePageFault(void);
void finishObjectPageRequest(s16 *);
void queueDmaPageRequest(s16 *);
void handleUnmapRequest(s16 *);
extern char gPageFaultMsgQueue[];

/* Thread entry for the page-fault handler: loops forever receiving requests from gPageFaultMsgQueue and dispatches each by its type code. */ void pageFaultThreadMain(void) {
    s16 *msg;

    for (;;) {
        osRecvMesg(gPageFaultMsgQueue, &msg, 1);
        switch (*msg) {
        case 0:
            handlePageFault();
            break;
        case 1:
            finishObjectPageRequest(msg);
            break;
        case 3:
            queueDmaPageRequest(msg);
            break;
        case 2:
            handleUnmapRequest(msg);
            break;
        default:
            break;
        }
    }
}
