typedef u64 OSTime;
typedef void *OSMesg;
typedef struct { void *a; void *b; s32 c; s32 d; s32 e; OSMesg *f; } OSMesgQueue;
typedef struct { u32 w[8]; } OSTimer;
typedef struct { u32 ramarray[15]; u32 pifstatus; } PifRam;
void osCreateMesgQueue(OSMesgQueue *, OSMesg *, s32);
s32 osSetTimer(OSTimer *, OSTime, OSTime, OSMesgQueue *, OSMesg);
s32 osRecvMesg(OSMesgQueue *, OSMesg *, s32);
OSTime getSystemTicks(void);
s32 __osSiRawStartDma(s32, void *);
void buildJoybusCommands(u8);
void parseJoybusStatus(u8 *, void *);
void initContLock(void);
extern s32 D_800276F0;
extern u8 gJoybusDeviceCount;
extern PifRam gJoybusDeviceTable;
extern u8 joybusTableInitialized;
extern OSMesgQueue D_8004EDD0;
extern OSMesg D_8004EDE8;

/* Runs the one-time PIF joybus probe: waits out the start-up delay, then exchanges PIF RAM by SI DMA and clears the result flag; it runs only once. */ s32 probeJoybusDevices(OSMesgQueue *siQueue, u8 *bitpattern, void *pifData) {
    OSMesg dummyMesg;
    s32 dmaResult;
    OSTime now;
    OSTimer delayTimer;
    OSMesgQueue delayQueue;

    {
        s32 *initFlag = &D_800276F0;
        if (*initFlag != 0) {
            return 0;
        }
        *initFlag = 1;
    }
    now = getSystemTicks();
    if (now < 0x165A0BC) {
        osCreateMesgQueue(&delayQueue, &dummyMesg, 1);
        osSetTimer(&delayTimer, 0x165A0BC - now, 0, &delayQueue, &dummyMesg);
        osRecvMesg(&delayQueue, &dummyMesg, 1);
    }
    gJoybusDeviceCount = 4;
    buildJoybusCommands(0);
    dmaResult = __osSiRawStartDma(1, &gJoybusDeviceTable);
    osRecvMesg(siQueue, &dummyMesg, 1);
    dmaResult = __osSiRawStartDma(0, &gJoybusDeviceTable);
    osRecvMesg(siQueue, &dummyMesg, 1);
    parseJoybusStatus(bitpattern, pifData);
    joybusTableInitialized = 0;
    initContLock();
    osCreateMesgQueue(&D_8004EDD0, &D_8004EDE8, 1);
    return dmaResult;
}
