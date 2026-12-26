extern char *gPlayerActor;
void setPlayerState(u8 arg0);

s32 func_80272144(f32 arg0, u8 arg1) {
    f32 v = *(f32 *)(gPlayerActor + 0x80);
    s32 r = 0;
    if (v < arg0 * arg0 && 0.0f < v) {
        setPlayerState(arg1);
        r = 1;
    }
    return r;
}
