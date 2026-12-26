s32 playSweepSlotSound(void *, s32);
s32 runSweepHandler(void *, void *);
s32 updateSweepHitState(s32, void *, void *);

void func_802AFCC8(void *arg0, s32 arg1, void *arg2) {
    void *temp_a1;

    if (*(s8 *)((u8 *)arg0 + 0x51) >= 4) {
        if (arg1 == 1) {
            temp_a1 = *(void **)((u8 *)arg2 + 8);
            updateSweepHitState(*(s32 *)((u8 *)temp_a1 + 0x6C), temp_a1, arg0);
            playSweepSlotSound(arg0, 5);
            return;
        }
        if (arg1 == 2) {
            runSweepHandler(arg0, arg2);
        }
    }
}
