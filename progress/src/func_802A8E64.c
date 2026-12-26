extern void spawnEffectInstance(f32, s32, s32, s32);
extern void playTableSound(void *, s32);
extern void runSweepHandler(void *, void *);
extern void spawnRandomSpray(void *);
extern void updateSweepHitState(s32, void *, void *);
extern s32 D_8007BD38;
extern s32 D_8007BD3C;

void func_802A8E64(void *arg0, s32 arg1, void *arg2) {
    s32 var_a1;
    void *temp_a1;

    if (arg1 == 1) {
        temp_a1 = *(void **)((u8 *)arg2 + 8);
        updateSweepHitState(*(s32 *)((u8 *)temp_a1 + 0x6C), temp_a1, arg0);
        spawnEffectInstance(*(f32 *)0x2163C8, D_8007BD38, D_8007BD3C, 1);
        spawnRandomSpray(arg0);
        playTableSound(arg0, 0xA);
        *(s32 *)((u8 *)arg0 + 0x30) = 0;
        return;
    }
    if (arg1 == 2) {
        runSweepHandler(arg0, arg2);
        playTableSound(arg0, 9);
        *(s32 *)((u8 *)arg0 + 0x30) = 0;
        return;
    }
    if (!(*(u8 *)((u8 *)arg0 + 0x50) & 4)) {
        *(u8 *)((u8 *)arg0 + 0x51) = (u8)(*(u8 *)((u8 *)arg0 + 0x51) + 1);
        *(u8 *)((u8 *)arg0 + 0x50) = (u8)(*(u8 *)((u8 *)arg0 + 0x50) | 4);
        spawnRandomSpray(arg0);
        playTableSound(arg0, 9);
    }
}
