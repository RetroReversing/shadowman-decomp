extern u8 gWeaponTable[];
extern s32 gPlayerMotion;
extern u8 *gPlayerActor;
s32 spawnPlayerSurfaceEffect(f32);
void playPositionalSound();

/* Spawns the player's surface effect at the current weapon's range; plays the impact sound (67) if an effect was spawned. */
void playPlayerImpactSound(void) {
    u8 *weaponTable;
    weaponTable = gWeaponTable;
    if ((spawnPlayerSurfaceEffect(*(f32 *)((((u8 *)gPlayerActor)[0x40] * 0x6C) + weaponTable + 0x10)) & 0xFF) == 1) {
        playPositionalSound(67, gPlayerMotion + 0x24, 0);
    }
}
