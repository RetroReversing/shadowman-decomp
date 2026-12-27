extern void osUnmapTLB(s32);
s32 func_80107900(s32, s32, s32, s32, s32);
s32 tlbSetEntry(s32, s32, s32, s32, s32, s32);
s32 func_80107908(void);
s32 func_80107A60(s32, s32);
extern char gDmaManager[];
extern char gDmaPoolBase[];

/* Releases one of a DMA slot's two TLB pages (picked by flags bit 0). If the other page is still mapped, it is re-entered in the TLB; otherwise the TLB entry is unmapped. */ void releaseTlbSlot(u8 *arg0) {
    u8 *entry;
    u8 *entryChk;
    u8 *entryAlt;
    u8 *entryAltChk;

    if (arg0[0xB] == 0xFF) {
        return;
    }
    if (*(u16 *)(arg0 + 8) & 1) {
        entry = (u8 *)gDmaManager + arg0[0xB] * 4;
        entry[0x1583] = 0xFF;
        entryChk = (u8 *)gDmaManager + arg0[0xB] * 4;
        if (entryChk[0x1582] == 0xFF) {
            u8 *entryClr;
            osUnmapTLB(arg0[0xB]);
            entryClr = (u8 *)gDmaManager + arg0[0xB] * 4;
            *(u16 *)(entryClr + 0x1580) = 0xFFFF;
        } else {
            tlbSetEntry(arg0[0xB], 0, *(u16 *)(entryChk + 0x1580) << 12,
                          ((s32)gDmaPoolBase & 0x3FFFFFF) + (entryChk[0x1582] << 12), -1, 7);
        }
    } else {
        entryAlt = (u8 *)gDmaManager + arg0[0xB] * 4;
        entryAlt[0x1582] = 0xFF;
        entryAltChk = (u8 *)gDmaManager + arg0[0xB] * 4;
        if (entryAltChk[0x1583] == 0xFF) {
            u8 *entryAltClr;
            osUnmapTLB(arg0[0xB]);
            entryAltClr = (u8 *)gDmaManager + arg0[0xB] * 4;
            *(u16 *)(entryAltClr + 0x1580) = 0xFFFF;
        } else {
            tlbSetEntry(arg0[0xB], 0, *(u16 *)(entryAltChk + 0x1580) << 12, -1,
                          ((s32)gDmaPoolBase & 0x3FFFFFF) + (entryAltChk[0x1583] << 12), 7);
        }
    }
    arg0[0xB] = 0xFF;
}
