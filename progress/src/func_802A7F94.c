s32 runSweepHandler(s32 arg0, void *arg1);
s32 updateSweepHitState(s32, void *, s32);

void func_802A7F94(s32 arg0, s32 arg1, void *arg2) {
    void *temp_a1;

    if (arg1 == 1) {
        temp_a1 = *(void **)((s8 *)arg2 + 8);
        updateSweepHitState(*(s32 *)((s8 *)temp_a1 + 0x6C), temp_a1, arg0);
    } else if (arg1 == 2) {
        runSweepHandler(arg0, arg2);
    }
}
