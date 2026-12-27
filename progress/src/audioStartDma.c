s32 aiFifoFull(void);
s32 osVirtualToPhysical(s32);
extern u8 D_800276E0;
extern volatile u32 D_A4500000;

/* Starts an audio DMA of byteCount bytes from srcAddr; backs up one 0x2000 ring half when the previous block ended mid-ring, and returns -1 if the AI FIFO is full. */ s32 audioStartDma(s32 srcAddr, u32 byteCount)
{
    s32 dmaAddr = srcAddr;
    u8 *splitFlag = &D_800276E0;

    if (*splitFlag)
        dmaAddr -= 0x2000;
    if (((srcAddr + byteCount) & 0x1FFF) == 0)
        *splitFlag = 1;
    else
        *splitFlag = 0;

    if (aiFifoFull())
        return -1;
    *(volatile u32 *)0xA4500000 = osVirtualToPhysical(dmaAddr);
    *(volatile u32 *)0xA4500004 = byteCount;
    return 0;
}
