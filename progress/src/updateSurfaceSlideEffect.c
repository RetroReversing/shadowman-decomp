extern f32 *sweepDrawAddr;
extern f64 fabs(f64);
void spawnSurfaceEffect(f32, void *, s32, s32);

/* Spawns a one-shot surface effect at the actor when it is in slide mode 1, sweeping fast, and standing on a surface type 0xF..0x14. */ void updateSurfaceSlideEffect(void *obj) {
    char *actor = *(char **)((char *)obj + 8);
    char *slideState = *(char **)(actor + 0x6C);
    s32 mode = *(s32 *)slideState;
    if (mode == 1 && *(s32 *)(slideState + 0xC) == 0 && sweepDrawAddr != 0 &&
        *(f64 *)0x2031D8 < fabs((f64)*sweepDrawAddr) &&
        (u32)(**(s32 **)(actor + 0x68) - 0xF) < 6U) {
        spawnSurfaceEffect(*(f32 *)0x2031E0, actor + 0x24, 8, -1);
        *(s32 *)(slideState + 0xC) = mode;
    }
}
