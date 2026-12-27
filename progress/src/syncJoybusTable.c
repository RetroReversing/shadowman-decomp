/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK buildJoybusCommands(M2C_UNK);                     /* extern */
M2C_UNK waitContLock();                            /* extern */
M2C_UNK releasePadReadLock();                            /* extern */
s32 __osSiRawStartDma(M2C_UNK, M2C_UNK *);              /* extern */
M2C_UNK osRecvMesg(s32, M2C_UNK, M2C_UNK);       /* extern */
extern M2C_UNK gJoybusDeviceTable;
extern u8 joybusTableInitialized;

/* Syncs the joybus device table: if it is initialized, reads the device state over the PIF and waits on the queue, then writes the table back and releases the pad lock. */ s32 syncJoybusTable(s32 queue) {
    u8 *initFlag;
    s32 unused;

    waitContLock();
    initFlag = &joybusTableInitialized;
    if ((*initFlag) != 0) {
        buildJoybusCommands(0);
        __osSiRawStartDma(1, &gJoybusDeviceTable);
        osRecvMesg(queue, 0, 1);
    }
    queue = __osSiRawStartDma(0, &gJoybusDeviceTable);
    (*initFlag) = 0;
    releasePadReadLock();
    return queue;
}
