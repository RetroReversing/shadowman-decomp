extern void initJoybusDeviceTable(void);
extern void waitContLock(void);
extern void releasePadReadLock(void);
extern s32 __osSiRawStartDma(s32, void *);
extern void osRecvMesg(s32, s32, s32);
extern s32 gJoybusDeviceTable;
extern u8 joybusTableInitialized;

/* Reads the Joybus device table over SI DMA, initializing it first and waiting on the message queue the first time, then releases the pad read lock. */
s32 readJoybusDevices(s32 arg0) {
    s32 temp_v0;
    u8 *flag;

    waitContLock();
    flag = &joybusTableInitialized;
    if (*flag != 1) {
        initJoybusDeviceTable();
        __osSiRawStartDma(1, &gJoybusDeviceTable);
        osRecvMesg(arg0, 0, 1);
    }
    temp_v0 = __osSiRawStartDma(0, &gJoybusDeviceTable);
    *flag = 1;
    releasePadReadLock();
    return temp_v0;
}
