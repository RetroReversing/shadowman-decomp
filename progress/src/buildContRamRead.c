typedef struct {
    u8 ramarray[15 * 4];
    u32 pifstatus;
} PifRam;
extern PifRam pifRam;
u8 contAddrCrc(u16);

typedef struct {
    u8 dummy;
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u16 address;
    u8 data[32];
    u8 datacrc;
} RamRead;

/* Builds a controller pak 32-byte read request in PIF RAM for a channel. */ void buildContRamRead(s32 channel, u16 address) {
    u8 *pifPtr;
    RamRead readBlock;
    s32 i;

    pifPtr = (u8 *)&pifRam;
    pifRam.pifstatus = 1;
    readBlock.dummy = 0xFF;
    readBlock.txsize = 3;
    readBlock.rxsize = 0x21;
    readBlock.cmd = 2;
    readBlock.address = (address << 5) | contAddrCrc(address);
    readBlock.datacrc = 0xFF;
    for (i = 0; i < 32; i++) {
        readBlock.data[i] = 0xFF;
    }
    if (channel != 0) {
        for (i = 0; i < channel; i++) {
            *pifPtr++ = 0;
        }
    }
    *(RamRead *)pifPtr = readBlock;
    pifPtr += sizeof(RamRead);
    pifPtr[0] = 0xFE;
}
