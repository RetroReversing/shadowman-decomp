f32 func_80272214(void);
void spawnSurfaceEffect(f32, s32, s32, s32);
extern u8 gWeaponTable[];
extern s32 gPlayerMotion;
extern u8 *gPlayerActor;
extern f32 D_213F00;

s32 func_8026F760(void) {
    s32 ret;
    s32 temp_s0;

    temp_s0 = gWeaponTable[gPlayerActor[0x40] * 0x6C + 0x24] * 0x64;
    if (func_80272214() == *(f32 *)0x213F00) {
        ret = 0;
    } else {
        spawnSurfaceEffect((f32) temp_s0, gPlayerMotion + 0x24, 0, -1);
        ret = 1;
    }
    return ret;
}
