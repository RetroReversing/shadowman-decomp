typedef struct { u16 type; u8 pri; u8 status; void *retQueue; } IoHdr;
typedef struct { IoHdr hdr; s32 pad[4]; } IoMesg;
typedef struct { s32 active; void *thread; void *cmdQueue; void *evtQueue; void *acsQueue; void *dma; void *edma; } DevMgr;
typedef struct { u16 state; u16 retraceCount; void *framep; void *modep; u32 control; void *msgq; void *msg; } ViContext;
extern u16 D_8004F0E0;
extern u32 D_80050430;
extern u32 D_80050434;
extern u64 D_80050438;
ViContext *func_80116190(void);
s32 osRecvMesg(void *, void *, s32);
s32 func_80116EB0(void *, void *, s32);
void func_80116410(void);
u32 osGetCount(void);
void __osTimerInterrupt(void);

void func_80116010(void *arg) {
    ViContext *vc;
    DevMgr *dm;
    IoMesg *mb;
    u32 count;
    s32 first;

    mb = 0;
    first = 0;
    vc = func_80116190();
    D_8004F0E0 = vc->retraceCount;
    if (D_8004F0E0 == 0) {
        D_8004F0E0 = 1;
    }
    dm = (DevMgr *) arg;
    while (1) {
        osRecvMesg(dm->evtQueue, &mb, 1);
        switch (mb->hdr.type) {
        case 13:
            func_80116410();
            D_8004F0E0--;
            if (D_8004F0E0 == 0) {
                vc = func_80116190();
                if (vc->msgq != 0) {
                    func_80116EB0(vc->msgq, vc->msg, 0);
                }
                D_8004F0E0 = vc->retraceCount;
            }
            D_80050434++;
            if (first) {
                count = osGetCount();
                D_80050438 = count;
                first = 0;
            }
            count = D_80050430;
            D_80050430 = osGetCount();
            count = D_80050430 - count;
            D_80050438 = D_80050438 + count;
            break;
        case 14:
            __osTimerInterrupt();
            break;
        }
    }
}
