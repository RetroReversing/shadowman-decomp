/* adapted from similar verified C in spawnPlayerSurfaceSound in Shadowman (matched), with its names changed by decompdecomp */
extern char gWeaponTable[];
extern s32 gPlayerMotion;
extern void *gPlayerActor;
s32 spawnPlayerSurfaceEffect(f32);
void playPositionalSound();

/* Spawns the player's surface effect for the current weapon entry and, if one was spawned, plays sound 67 from the player. */ void playPlayerSurfaceSound(void) {
    u8 *weaponEntries;
    weaponEntries = gWeaponTable;
    if ((spawnPlayerSurfaceEffect(*(f32 *)((((u8 *)gPlayerActor)[0x40] * 0x6C) + weaponEntries + 0x10)) & 0xFF) == 1) {
        playPositionalSound(67, gPlayerMotion + 0x24, 0);
    }
}
