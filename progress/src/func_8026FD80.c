void setPlayerState(s32);
extern char *gPlayerActor;

s32 func_8026FD80(f32 arg0, s32 arg1) {
    s32 a0 = 4;
    if (*(s32 *)(gPlayerActor + 0xC) == 0) {
        if (*(f32 *)(gPlayerActor + 0x80) < arg0 * arg0) {
            *(s8 *)(gPlayerActor + 0x54) = 0;
            a0 = arg1 & 0xFF;
        } else {
            return 0;
        }
    }
    setPlayerState(a0);
    return 1;
}
