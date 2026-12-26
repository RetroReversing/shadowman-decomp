typedef struct { s32 status; void *queue; s32 channel; u8 id[32]; u8 label[32]; s32 version; s32 dir_size; s32 inode_table; s32 minode_table; s32 dir_table; s32 inode_start_page; u8 banks; u8 activebank; } Pfs;
typedef struct { u32 ramarray[15]; u32 pifstatus; } PifRam;
typedef struct { u8 dummy; u8 txsize; u8 rxsize; u8 cmd; u16 address; u8 data[32]; u8 datacrc; } RamReadFormat;
extern s32 D_80027700[4];
extern PifRam D_8004EF60[4];
extern PifRam D_8004EE40[4];
extern u8 D_8004EF40[32];
extern u8 D_8004F060[32];
u8 func_801154E0(u16);
s32 func_80115120(void *, s32, u16, u8 *, s32);
s32 func_80114D60(void *, s32, u16, u8 *);

static __inline__ void makeMotorData(s32 channel, u16 address, u8 *buffer, PifRam *mdata) {
    u8 *ptr = (u8 *) mdata->ramarray;
    RamReadFormat ramreadformat;
    s32 i;

    for (i = 0; i < 15; i++) {
        mdata->ramarray[i] = 0;
    }
    mdata->pifstatus = 1;
    ramreadformat.dummy = 0xFF;
    ramreadformat.txsize = 35;
    ramreadformat.rxsize = 1;
    ramreadformat.cmd = 3;
    ramreadformat.address = (address << 5) | func_801154E0(address);
    ramreadformat.datacrc = 0xFF;
    for (i = 0; i < 32; i++) {
        ramreadformat.data[i] = *buffer++;
    }
    if (channel != 0) {
        for (i = 0; i < channel; i++) {
            *ptr++ = 0;
        }
    }
    *(RamReadFormat *) ptr = ramreadformat;
    ptr += sizeof(RamReadFormat);
    ptr[0] = 0xFE;
}

/* Probes a controller pak on a channel with two test patterns, then sets up its motor data; returns 0 on success or an error code. */ s32 initControllerPak(void *mq, Pfs *pfs, s32 channel) {
    s32 i;
    s32 result;
    u8 testData[32];

    pfs->queue = mq;
    pfs->channel = channel;
    pfs->status = 0;
    pfs->activebank = 128;
    for (i = 0; i < 32; i++) {
        testData[i] = 254;
    }
    result = func_80115120(mq, channel, 0x400, testData, 0);
    if (result == 2) {
        result = func_80115120(mq, channel, 0x400, testData, 0);
    }
    if (result != 0) {
        return result;
    }
    result = func_80114D60(mq, channel, 0x400, testData);
    if (result == 2) {
        result = 4;
    }
    if (result != 0) {
        return result;
    }
    if (testData[31] == 254) {
        return 11;
    }
    for (i = 0; i < 32; i++) {
        testData[i] = 128;
    }
    result = func_80115120(mq, channel, 0x400, testData, 0);
    if (result == 2) {
        result = func_80115120(mq, channel, 0x400, testData, 0);
    }
    if (result != 0) {
        return result;
    }
    result = func_80114D60(mq, channel, 0x400, testData);
    if (result == 2) {
        result = 4;
    }
    if (result != 0) {
        return result;
    }
    if (testData[31] != 128) {
        return 11;
    }
    if (!D_80027700[channel]) {
        for (i = 0; i < 32; i++) {
            D_8004EF40[i] = 1;
            D_8004F060[i] = 0;
        }
        makeMotorData(channel, 0x600, D_8004EF40, &D_8004EE40[channel]);
        makeMotorData(channel, 0x600, D_8004F060, &D_8004EF60[channel]);
        D_80027700[channel] = 1;
    }
    return 0;
}
