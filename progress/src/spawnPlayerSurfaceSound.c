extern char gWeaponTable[];
extern s32 gPlayerMotion;
extern void *gPlayerActor;
s32 spawnPlayerSurfaceEffect(f32);
void playPositionalSound();

/* Spawns the player's surface effect for the current weapon entry and, if one was spawned, plays sound 0x4E at the player's position. */ void spawnPlayerSurfaceSound(void) {
    u8 *weaponTable;
    weaponTable = gWeaponTable;
    if ((spawnPlayerSurfaceEffect(*(f32 *)((((u8 *)gPlayerActor)[0x40] * 0x6C) + weaponTable + 0x10)) & 0xFF) == 1) {
        playPositionalSound(0x4E, gPlayerMotion + 0x24, 0);
    }
}
