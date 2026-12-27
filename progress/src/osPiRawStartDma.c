extern s32 osRomBase;
s32 osVirtualToPhysical(s32);
/* Starts a PI (cartridge) DMA: waits for the PI to go idle, sets the RAM address and the cart address (ROM base | devAddr), then sets the length (direction 0 = WR_LEN, 1 = RD_LEN). Returns -1 for a bad direction. */ s32 osPiRawStartDma(s32 direction,s32 devAddr,s32 dramAddr,s32 size) {
    if (*(vu32*)0xA4600010 & 3) { do {} while (*(vu32*)0xA4600010 & 3); }
    *(volatile s32*)0xA4600000=osVirtualToPhysical(dramAddr);
    *(vu32*)0xA4600004=(osRomBase|devAddr)&0x1FFFFFFF;
    switch(direction) {
    case 0: *(volatile s32*)0xA460000C=size-1; break;
    case 1: *(volatile s32*)0xA4600008=size-1; break;
    default:return -1;
    }
    return 0;
}
