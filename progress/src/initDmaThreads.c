extern void initThread(void *, s32, void *, s32, void *, s32);
extern void setEventMesg(s32, void *, void *);
extern void __osDispatchThread(void *);
extern u8 D_1071D4;
extern u8 D_10728C;
extern u8 gDmaManager;

/* Sets up the DMA manager's two service threads: the page-fault handler (thread at +0xC8, stack at +0x4F8) and the DMA thread (thread at +0x4F8, stack at +0x928), then starts both. */ void initDmaThreads(void) {
    u8 *dma;
    void *dmaThread;
    void *pageFaultThread;

    dma = &gDmaManager;
    *(s16 *)(dma + 0x28) = 0;
    setEventMesg(0xC, dma + 0x2C, dma + 0x28);
    pageFaultThread = dma + 0xC8;
    dmaThread = dma + 0x4F8;
    initThread(pageFaultThread, 0x63, &D_1071D4, 0, dmaThread, 0x7B);
    __osDispatchThread(pageFaultThread);
    initThread(dmaThread, 0x62, &D_10728C, 0, dma + 0x928, 0x7C);
    __osDispatchThread(dmaThread);
}
