typedef struct {
    u8 pad_00[0x12];
    s16 unk12;
    s32 unk14;
    u8 pad_18[0x20];
    s64 unk38;
    u8 pad_40[0xDC];
    void *unk11C;
    s32 unk120;
    u8 pad_124[8];
    s32 unk12C;
} Obj6B30;
u64 getSystemTicks(void);
u64 __udivdi3_dummy(void);
void reloadBootImage(void);
void __osDispatchThread(Obj6B30 *);
extern u8 D_00107B60[];
extern s32 faultRetryCount;
extern u32 faultLastTicks;

/* Bumps the fault retry count (reset after a 3,000,000-unit quiet gap), then either dispatches a pending fault thread or falls back to reloading the boot image. */ void pollFaultThread(Obj6B30 *thread) {
    u32 ticks;

    ticks = getSystemTicks() * 64 / 3000;
    if (ticks - faultLastTicks > 3000000) {
        faultRetryCount = 0;
    } else {
        faultRetryCount++;
    }
    if (thread->unk14 == 1) {
        thread->unk11C = D_00107B60;
        thread->unk120 = 0;
        thread->unk12C = 0;
        thread->unk12 = 2;
        thread->unk38 = faultRetryCount;
        faultLastTicks = getSystemTicks() * 64 / 3000;
        __osDispatchThread(thread);
    } else {
        reloadBootImage();
    }
}
