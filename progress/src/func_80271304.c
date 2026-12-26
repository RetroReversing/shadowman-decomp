extern s32 setPlayerState(s32);
extern f32 func_802712B0(f32, f32);
extern u8 *gPlayerMotion;
extern u8 *gPlayerActor;

s32 func_80271304(f32 arg0, s32 arg1) {
    f32 b = (f32) *(u16 *)(gPlayerActor + 0x2C);
    if (arg0 <= func_802712B0(*(f32 *)(gPlayerMotion + 0x1C), b)) {
        setPlayerState(arg1 & 0xFF);
        return 1;
    }
    return 0;
}
