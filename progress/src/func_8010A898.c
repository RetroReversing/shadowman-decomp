extern s32 gLevelTargetReady;

s32 func_8010A898(void) {
    if (gLevelTargetReady != 0) {
        return -1;
    }
    return 0x1DB;
}
