typedef struct { u16 type; u8 pri; u8 status; void *retQueue; } IoHdr;
typedef struct { IoHdr hdr; s32 pad[4]; } IoMesg;
typedef struct { s32 active; void *thread; void *cmdQueue; void *evtQueue; void *acsQueue; void *dma; void *edma; } DevMgr;
typedef struct { u16 state; u16 retraceCount; void *framep; void *modep; u32 control; void *msgq; void *msg; } ViContext;
extern u16 D_8004F0E0;
extern u32 gTickCountBase;
extern u32 D_80050434;
extern u64 gTickBase;
ViContext *func_80116190(void);
s32 osRecvMesg(void *, void *, s32);
s32 osSendMesg(void *, void *, s32);
void func_80116410(void);
u32 osGetCount(void);
void __osTimerInterrupt(void);

/* VI manager thread loop: handles retrace messages and timer interrupts. */ void viManagerThread(void *mgrArg) {
    ViContext *viCtx;
    DevMgr *devMgr;
    IoMesg *mesg;
    u32 count;
    s32 first;

    mesg = 0;
    first = 0;
    viCtx = func_80116190();
    D_8004F0E0 = viCtx->retraceCount;
    if (D_8004F0E0 == 0) {
        D_8004F0E0 = 1;
    }
    devMgr = (DevMgr *) mgrArg;
    while (1) {
        osRecvMesg(devMgr->evtQueue, &mesg, 1);
        switch (mesg->hdr.type) {
        case 13:
            func_80116410();
            D_8004F0E0--;
            if (D_8004F0E0 == 0) {
                viCtx = func_80116190();
                if (viCtx->msgq != 0) {
                    osSendMesg(viCtx->msgq, viCtx->msg, 0);
                }
                D_8004F0E0 = viCtx->retraceCount;
            }
            D_80050434++;
            if (first) {
                count = osGetCount();
                gTickBase = count;
                first = 0;
            }
            count = gTickCountBase;
            gTickCountBase = osGetCount();
            count = gTickCountBase - count;
            gTickBase = gTickBase + count;
            break;
        case 14:
            __osTimerInterrupt();
            break;
        }
    }
}
