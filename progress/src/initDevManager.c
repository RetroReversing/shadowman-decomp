typedef struct { u16 type; u8 pri; u8 status; void *retQueue; } IoHdr;
typedef struct { IoHdr hdr; s32 pad[4]; } IoMesg;
typedef struct { s32 active; void *thread; void *cmdQueue; void *evtQueue; void *acsQueue; void *dma; void *edma; } DevMgr;
extern DevMgr gDevMgr;
extern u8 D_8004F0F0[];
extern u8 D_8004F320[0x1000];
extern u8 D_80050320[];
extern u8 D_80050340[];
extern IoMesg D_80050360;
extern IoMesg D_80050380;
extern u8 D_116010[];
s32 __osDisableInt(void);
void __osRestoreInt(s32);
void __osTimerServicesInit(void);
void initViManager(void);
void initThread(void *, s32, void *, void *, void *, s32);
s32 func_80116880(void *);
void setEventMesg(s32, void *, void *);
void osSetThreadPri(void *, s32);
void __osDispatchThread(void *);
void osCreateMesgQueue(void *, void *, s32);

/* Starts the device manager thread at the given priority, once. Raises the caller's priority first if needed so the thread can be created. */
void initDevManager(s32 pri) {
    u32 savedMask;
    s32 prevPri;
    s32 currentPri;

    if (gDevMgr.active == 0) {
        __osTimerServicesInit();
        osCreateMesgQueue(D_80050320, D_80050340, 5);
        D_80050360.hdr.type = 13;
        D_80050360.hdr.pri = 0;
        D_80050360.hdr.retQueue = 0;
        D_80050380.hdr.type = 14;
        D_80050380.hdr.pri = 0;
        D_80050380.hdr.retQueue = 0;
        setEventMesg(7, D_80050320, &D_80050360);
        setEventMesg(3, D_80050320, &D_80050380);
        prevPri = -1;
        currentPri = func_80116880(0);
        if (currentPri < pri) {
            prevPri = currentPri;
            osSetThreadPri(0, pri);
        }
        savedMask = __osDisableInt();
        gDevMgr.active = 1;
        gDevMgr.thread = D_8004F0F0;
        gDevMgr.cmdQueue = D_80050320;
        gDevMgr.evtQueue = D_80050320;
        gDevMgr.acsQueue = 0;
        gDevMgr.dma = 0;
        gDevMgr.edma = 0;
        initThread(D_8004F0F0, 0, D_116010, &gDevMgr, &D_8004F320[0x1000], pri);
        initViManager();
        __osDispatchThread(D_8004F0F0);
        __osRestoreInt(savedMask);
        if (prevPri != -1) {
            osSetThreadPri(0, prevPri);
        }
    }
}
