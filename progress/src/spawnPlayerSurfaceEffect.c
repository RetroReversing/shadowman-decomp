f32 pickPlayerRangeOrDefault(void);
void spawnSurfaceEffect(f32, s32, s32, s32);
extern u8 gWeaponTable[];
extern s32 gPlayerMotion;
extern u8 *gPlayerActor;
extern f32 D_213F00;

/* Spawns the player's surface effect unless the probe returns the -1 sentinel; returns 1 if an effect was spawned. */ s32 spawnPlayerSurfaceEffect(void) {
    s32 spawned;
    s32 surfaceParam;

    surfaceParam = gWeaponTable[gPlayerActor[0x40] * 0x6C + 0x24] * 0x64;
    if (pickPlayerRangeOrDefault() == *(f32 *)0x213F00) {
        spawned = 0;
    } else {
        spawnSurfaceEffect((f32) surfaceParam, gPlayerMotion + 0x24, 0, -1);
        spawned = 1;
    }
    return spawned;
}
