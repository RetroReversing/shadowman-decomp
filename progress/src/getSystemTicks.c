s32 __osDisableInt(void); void __osRestoreInt(s32); u32 osGetCount(void);
extern u32 gTickCountBase; extern u64 gTickBase;

/* Returns the system tick count: the accumulated base plus CP0 Count ticks since the last update, read with interrupts off. */
u64 getSystemTicks(void) {
    s32 savedInt;
    u32 elapsed;
    u64 base;

    savedInt = __osDisableInt();
    elapsed = osGetCount() - gTickCountBase;
    base = gTickBase;
    __osRestoreInt(savedInt);
    return base + elapsed;
}
