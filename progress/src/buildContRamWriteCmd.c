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
} RamWrite;

/* Builds a controller-pak write request for one 32-byte block at address into PIF RAM, after skipping channel bytes, and terminates the command with 0xFE. */ void buildContRamWriteCmd(s32 skipBytes, u16 address, u8 *buffer) {
    u8 *out;
    RamWrite req;
    s32 i;

    out = (u8 *)&pifRam;
    pifRam.pifstatus = 1;
    req.dummy = 0xFF;
    req.txsize = 0x23;
    req.rxsize = 1;
    req.cmd = 3;
    req.address = (address << 5) | contAddrCrc(address);
    req.datacrc = 0xFF;
    for (i = 0; i < 32; i++) {
        req.data[i] = *buffer++;
    }
    if (skipBytes != 0) {
        for (i = 0; i < skipBytes; i++) {
            *out++ = 0;
        }
    }
    *(RamWrite *)out = req;
    out += sizeof(RamWrite);
    out[0] = 0xFE;
}
