s32 osVirtualToPhysical();
s32 romAssertHook();
s32 __osSpDeviceBusy();
extern char D_00102550[];
extern char D_00102554[];
extern vs32 D_A4040000;

/* Starts a raw RSP DMA between SP memory and RDRAM. Addresses and length must be 8-byte aligned (asserts report otherwise); returns -1 without starting if the SP device is busy. */ s32 __osSpRawStartDma(s32 direction, s32 spAddr, s32 ramAddr, s32 length) {
    if (spAddr & 7) {
        romAssertHook(D_00102550, D_00102554, 0x3A);
    }
    if (ramAddr & 7) {
        romAssertHook(D_00102550, D_00102554, 0x3B);
    }
    if (length & 7) {
        romAssertHook(D_00102550, D_00102554, 0x3C);
    }
    if (__osSpDeviceBusy() != 0) {
        return -1;
    }
    *(vs32 *)0xA4040000 = spAddr;
    *(vs32 *)0xA4040004 = osVirtualToPhysical(ramAddr);
    if (direction == 0) {
        *(vs32 *)0xA404000C = length - 1;
    } else {
        *(vs32 *)0xA4040008 = length - 1;
    }
    return 0;
}
