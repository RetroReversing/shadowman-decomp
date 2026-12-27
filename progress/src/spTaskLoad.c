extern s8 D_A0000000;
void *spTaskCopyPhysical();
s32 __osSpDeviceBusy(s32);
s32 __osSpRawStartDma(s32, s32, void *, s32);
s32 rspSetPcIfHalted(s32);
s32 spWriteStatus(s32);
s32 osWritebackDCache(void *, s32);

/* Prepares an RSP task for the next graphics or audio run: copies it into gSpTaskCopy with physical pointers, writes it back and DMAs it into DMEM, then sets the RSP PC to the microcode in IMEM. */ void spTaskLoad(void *srcTask) {
    void *task;

    task = spTaskCopyPhysical();
    if (*(s32 *)((s8 *)task + 4) & 1) {
        *(s32 *)((s8 *)task + 0x18) = *(s32 *)((s8 *)task + 0x38);
        *(s32 *)((s8 *)task + 0x1C) = *(s32 *)((s8 *)task + 0x3C);
        *(s32 *)((s8 *)srcTask + 4) &= ~1;
        if (*(s32 *)((s8 *)task + 4) & 4) {
            *(s32 *)((s8 *)task + 0x10) = *(volatile u32 *)((*(u32 *)((s8 *)srcTask + 0x38) + 0xBFC) | 0xA0000000);
        }
    }
    osWritebackDCache(task, 0x40);
    spWriteStatus(0x2B00);
    while (rspSetPcIfHalted(0x04001000) == -1) { }
    while (__osSpRawStartDma(1, 0x04000FC0, task, 0x40) == -1) { }
    while (((s32 (*)(void))__osSpDeviceBusy)() != 0) { }
    while (__osSpRawStartDma(1, 0x04001000, *(void **)((s8 *)task + 8), *(s32 *)((s8 *)task + 0xC)) == -1) { }
}
